#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MonkeyeAI : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MonkeyeAI", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
		template <typename T = void* /*GENERICTYPE*/> T patrolPts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolPts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
		void set_patrolPts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("patrolPts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sleepPt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sleepPt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_sleepPt(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sleepPt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T patrolIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_patrolIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("patrolIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T patrolCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_patrolCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("patrolCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T targetPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_targetPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("targetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T portalMatPropBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("portalMatPropBlock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
		void set_portalMatPropBlock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("portalMatPropBlock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T monkEyeMatPropBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monkEyeMatPropBlock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
		void set_monkEyeMatPropBlock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("monkEyeMatPropBlock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T renderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Renderer */
		void set_renderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("renderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AIDestinationSetter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T aiDest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aiDest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AIDestinationSetter */
		void set_aiDest(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aiDest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AIPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T aiPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aiPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AIPath */
		void set_aiPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aiPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AILerp */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T aiLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aiLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AILerp */
		void set_aiLerp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aiLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Seeker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T seeker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Seeker */
		void set_seeker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Path */
		void set_path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentWaypoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentWaypoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentWaypoint(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentWaypoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T nextWaypointDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextWaypointDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_nextWaypointDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nextWaypointDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T reachedEndOfPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reachedEndOfPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_reachedEndOfPath(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reachedEndOfPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T calculatingPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calculatingPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_calculatingPath(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("calculatingPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Monkeye_LazerFX */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lazerFx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazerFx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Monkeye_LazerFX */
		void set_lazerFx(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazerFx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Animator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T animController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Animator */
		void set_animController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("animController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rayResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set_rayResults(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rayResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T layerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_layerMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("layerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasConnectedToRoom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasConnectedToRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasConnectedToRoom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasConnectedToRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T skinnedMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MazePlayerCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playerCollection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MazePlayerCollection */
		void set_playerCollection(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playerCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayerCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playersInRoomCollection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playersInRoomCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayerCollection */
		void set_playersInRoomCollection(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playersInRoomCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<VRRig> */
		template <typename T = void* /*GENERICTYPE*/> T validRigs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validRigs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<VRRig> */
		void set_validRigs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("validRigs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ColliderEnabledManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T collMan() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collMan");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ColliderEnabledManager */
		void set_collMan(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collMan");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T portalFx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("portalFx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_portalFx(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("portalFx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T eyeBones() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eyeBones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform[] */
		void set_eyeBones(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("eyeBones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T speed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("speed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_speed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("speed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rotationSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rotationSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T wakeDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wakeDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_wakeDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wakeDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chaseDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chaseDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chaseDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chaseDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T attackDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attackDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_attackDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("attackDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T beginAttackTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beginAttackTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_beginAttackTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("beginAttackTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T openFloorTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("openFloorTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_openFloorTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("openFloorTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dropPlayerTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dropPlayerTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dropPlayerTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dropPlayerTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T closeFloorTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closeFloorTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_closeFloorTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("closeFloorTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T portalColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("portalColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_portalColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("portalColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T gorillaPortalColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gorillaPortalColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_gorillaPortalColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("gorillaPortalColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T monkEyeColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monkEyeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_monkEyeColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("monkEyeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxPatrols() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxPatrols");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxPatrols(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxPatrols");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_targetRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MonkeyeAI_ReplState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T replState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("replState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MonkeyeAI_ReplState */
		void set_replState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("replState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerBase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerBase(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerForward() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerForward");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerForward(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerForward");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerRight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EmissionColorShaderProp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmissionColorShaderProp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_EmissionColorShaderProp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EmissionColorShaderProp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ColorShaderProp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ColorShaderProp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ColorShaderProp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ColorShaderProp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T tintColorShaderProp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tintColorShaderProp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_tintColorShaderProp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tintColorShaderProp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T animStateID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animStateID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_animStateID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("animStateID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T prevPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_prevPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("prevPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T velocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_velocity(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("velocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sleepLoopSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sleepLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_sleepLoopSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sleepLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sleepLoopVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sleepLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sleepLoopVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sleepLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sleepLoopFadeInTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sleepLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sleepLoopFadeInTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sleepLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T patrolLoopSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_patrolLoopSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("patrolLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T patrolLoopVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_patrolLoopVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("patrolLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T patrolLoopFadeInTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("patrolLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_patrolLoopFadeInTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("patrolLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chaseLoopSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chaseLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_chaseLoopSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chaseLoopSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chaseLoopVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chaseLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chaseLoopVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chaseLoopVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chaseLoopFadeInTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chaseLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chaseLoopFadeInTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chaseLoopFadeInTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T attackSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attackSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_attackSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("attackSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T attackVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attackVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_attackVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("attackVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Pun.PhotonView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _view() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_view");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonView */
		void set__view(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_view");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T overlapRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_overlapRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("overlapRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T UserIdFromRig(BNM::IL2CPP::Il2CppObject* rig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserIdFromRig", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rig);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRig(BNM::Structures::Mono::String* userId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRig", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userId);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Distance2D(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Distance2D", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PickRandomPatrolPoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickRandomPatrolPoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PickNewPath(bool pathFinished) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickNewPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathFinished);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* path_) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path_);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FollowPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FollowPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PlayerNear(BNM::IL2CPP::Il2CppObject* rig, float dist, BNM::IL2CPP::Il2CppObject** playerDist) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayerNear", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rig, dist, playerDist);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Sleeping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sleeping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ClosestPlayer(BNM::IL2CPP::Il2CppObject* myPos, BNM::IL2CPP::Il2CppObject** outRig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPlayer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](myPos, outRig);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForChase() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForChase", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Patrolling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Patrolling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Chasing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Chasing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnToSleepPt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnToSleepPt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateClientState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClientState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetDefaultState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetDefaultAttackState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultAttackState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExitAttackState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitAttackState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BeginAttack() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAttack", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OpenFloor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenFloor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DropPlayer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropPlayer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CloseFloor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseFloor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ValidateChasingRig() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateChasingRig", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetState(int state_) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state_);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<VRRig> */
		template <typename T = void* /*GENERICTYPE*/> T GetValidChoosableRigs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidChoosableRigs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AntiOverlapAssurance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AntiOverlapAssurance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTargetPlayer(BNM::IL2CPP::Il2CppObject* rig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetPlayer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rig);
		}
		
	};
}
