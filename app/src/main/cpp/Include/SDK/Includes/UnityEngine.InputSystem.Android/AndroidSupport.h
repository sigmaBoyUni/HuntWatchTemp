#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			class AndroidSupport : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Android", "AndroidSupport", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kAndroidInterface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kAndroidInterface");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kAndroidInterface(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kAndroidInterface");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OnFindLayoutForDevice(BNM::IL2CPP::Il2CppObject* description, BNM::Structures::Mono::String* matchedLayout, BNM::IL2CPP::Il2CppObject* executeCommandDelegate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFindLayoutForDevice", 3);
					return __bnm__method__(description, matchedLayout, executeCommandDelegate);
				}
				
			};
		}
	}
}
