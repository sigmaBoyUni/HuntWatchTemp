#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class HexagonTrigger : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "HexagonTrigger", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T button() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("button");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Button */
			void set_button(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("button");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Animator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T anim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Animator */
			void set_anim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T visible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_visible(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("visible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTriggerEnter(BNM::IL2CPP::Il2CppObject* coll) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coll);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTriggerExit(BNM::IL2CPP::Il2CppObject* coll) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coll);
			}
			
		};
	}
}
