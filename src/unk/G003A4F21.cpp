// Generated from the ledger; map snapshot c591f7146f88c8a8248ebb8ae22f0c978c22aed463db64e05ef57ff0dfae99cc
// object=G003A4F21 name-evidence=invented
// Extents and edges are hypotheses; byte verification alone does not establish original TU boundaries.
#include <math.h>
#include "GameLogic/Module/StrafeAreaUpdate.h"
#include "GameLogic/Module/StrafeAreaUpdateModuleData.h"
#include "GameLogic/Module/AIUpdate.h"
#include "GameLogic/Object.h"

// FUNCTION: BFME2 0x003A4F21 size=185 name=?rva003A4F21@StrafeAreaUpdate@@QAE_NPBVCoord3D@@0@Z evidence=X:retail PE exports class Coord3D: ??0Matrix4D@@QAE@ABVCoord3D@@@Z tier=B hypothesis:mm1-gap-unit
Bool StrafeAreaUpdate::rva003A4F21(const Coord3D *from, const Coord3D *to)
{
	const ModuleData *modData = getModuleData();
	const StrafeAreaUpdateModuleData *data = static_cast<const StrafeAreaUpdateModuleData *>(modData);
	AIUpdateInterface *ai = getObject()->getAI();
	if (!ai)
		return false;
	AIUpdateInterface *jet = ai->vslot098();
	if (!jet)
		return false;

	m_target = *to;
	m_start = *from;
	m_sweepOffset = data->m_initialSweepPhase;
	m_strafeMode = 0;
	m_strafing = false;

	StrafeDirection dir(m_target);
	dir.sub(m_start);
	Real angle = atan2(dir.y, dir.x);
	getObject()->setOrientation(angle);

	jet->aiMoveToPosition(&m_target, CMD_FROM_AI);
	return true;
}
// FUNCTION: BFME2 0x003A4FDA size=948 name=?update@StrafeAreaUpdate@@UAE?AW4UpdateSleepTime@@XZ evidence=N:ledger tier=B hypothesis:mm1-gap-unit
// FUNCTION: BFME2 0x003A53C4 size=186 name=??0WindModuleInfo@FXParticleSystem@@QAE@XZ evidence=N:ledger tier=B hypothesis:mm1-gap-unit
