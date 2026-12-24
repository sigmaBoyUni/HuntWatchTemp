#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class TurnBasedManager : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "TurnBasedManager", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Examples.TurnBasedAI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T selected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Examples.TurnBasedAI */
			void set_selected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("selected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T movementSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("movementSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_movementSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("movementSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T nodePrefab() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodePrefab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_nodePrefab(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nodePrefab");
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
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			template <typename T = void* /*GENERICTYPE*/> T possibleMoves() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("possibleMoves");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			void set_possibleMoves(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("possibleMoves");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.EventSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T eventSystem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.EventSystem */
			void set_eventSystem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("eventSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Examples.TurnBasedManager/State */
			template <typename T = int> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Examples.TurnBasedManager/State */
			void set_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleButtonUnderRay(BNM::Structures::Unity::Ray ray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleButtonUnderRay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetByRay(BNM::Structures::Unity::Ray ray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByRay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select(BNM::IL2CPP::Il2CppObject* unit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unit);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MoveToNode(BNM::IL2CPP::Il2CppObject* unit, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToNode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unit, node);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MoveAlongPath(BNM::IL2CPP::Il2CppObject* unit, BNM::IL2CPP::Il2CppObject* path, float speed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveAlongPath", 3);
				return __bnm__method__(unit, path, speed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DestroyPossibleMoves() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPossibleMoves", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GeneratePossibleMoves(BNM::IL2CPP::Il2CppObject* unit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePossibleMoves", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unit);
			}
			
		};
	}
}
