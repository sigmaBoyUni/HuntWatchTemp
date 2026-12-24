#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class LightweightRVO : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "LightweightRVO", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T agentCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agentCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_agentCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("agentCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T exampleScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exampleScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_exampleScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("exampleScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Examples.LightweightRVO/RVOExampleType */
			template <typename T = int> T type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Examples.LightweightRVO/RVOExampleType */
			void set_type(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T radius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_radius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T maxSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_maxSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T agentTimeHorizon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_agentTimeHorizon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T obstacleTimeHorizon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_obstacleTimeHorizon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxNeighbours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxNeighbours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxNeighbours(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxNeighbours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T renderingOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderingOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_renderingOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("renderingOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T debug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_debug(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set_mesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator */
			void set_sim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.IAgent> */
			template <typename T = void* /*GENERICTYPE*/> T agents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.IAgent> */
			void set_agents(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("agents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T goals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("goals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_goals(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("goals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> T colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Color> */
			void set_colors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T verts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_verts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("verts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			void set_uv(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tris() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tris");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_tris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tris");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T meshColors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshColors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color[] */
			void set_meshColors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("meshColors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T interpolatedVelocities() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpolatedVelocities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			void set_interpolatedVelocities(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("interpolatedVelocities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T interpolatedRotations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpolatedRotations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			void set_interpolatedRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("interpolatedRotations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T uniformDistance(float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uniformDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateAgents(int num) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAgents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](num);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAgentSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAgentSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
