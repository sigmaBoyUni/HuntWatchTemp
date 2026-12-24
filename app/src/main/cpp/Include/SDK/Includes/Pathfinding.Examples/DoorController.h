#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class DoorController : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "DoorController", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T open() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("open");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_open(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("open");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T opentag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opentag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_opentag(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("opentag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T closedtag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closedtag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_closedtag(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("closedtag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T updateGraphsWithGUO() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateGraphsWithGUO");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_updateGraphsWithGUO(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateGraphsWithGUO");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T yOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("yOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_yOffset(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("yOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T bounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_bounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bounds");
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetState(bool open) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](open);
			}
			
		};
	}
}
