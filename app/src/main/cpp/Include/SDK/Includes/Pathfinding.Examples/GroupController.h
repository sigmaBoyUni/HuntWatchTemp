#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class GroupController : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "GroupController", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.GUIStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T selectionBox() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectionBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GUIStyle */
			void set_selectionBox(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("selectionBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T adjustCamera() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("adjustCamera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_adjustCamera(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("adjustCamera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_start(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T end() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_end(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("end");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T wasDown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasDown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_wasDown(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasDown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Examples.RVOExampleAgent> */
			template <typename T = void* /*GENERICTYPE*/> T selection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Examples.RVOExampleAgent> */
			void set_selection(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selection");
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
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cam() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cam");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Camera */
			void set_cam(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cam");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T rad2Deg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rad2Deg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_rad2Deg(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rad2Deg");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Order() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Order", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select(BNM::Structures::Unity::Vector2 _start, BNM::Structures::Unity::Vector2 _end) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_start, _end);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T GetColor(float angle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle);
			}
			
		};
	}
}
