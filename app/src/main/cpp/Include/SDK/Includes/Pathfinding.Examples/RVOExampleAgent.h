#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class RVOExampleAgent : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "RVOExampleAgent", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T repathRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("repathRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_repathRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("repathRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T nextRepath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextRepath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_nextRepath(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nextRepath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_target(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T canSearchAgain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canSearchAgain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_canSearchAgain(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canSearchAgain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T controller() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controller");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOController */
			void set_controller(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controller");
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
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T vectorPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vectorPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_vectorPath(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("vectorPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T wp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_wp(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T moveNextDist() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("moveNextDist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_moveNextDist(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("moveNextDist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T slowdownDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slowdownDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_slowdownDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slowdownDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.LayerMask */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T groundMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groundMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.LayerMask */
			void set_groundMask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("groundMask");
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
			/* @brief Orig Type: UnityEngine.MeshRenderer[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rends() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rends");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MeshRenderer[] */
			void set_rends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rends");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTarget(BNM::Structures::Unity::Vector3 target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetColor(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecalculatePath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculatePath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* _p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
