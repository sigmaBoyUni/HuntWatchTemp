#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ScriptableSettings$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ScriptableSettings`1", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_CustomSavePathFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_CustomSavePathFormat");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_CustomSavePathFormat(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_CustomSavePathFormat");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_SavePathFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SavePathFormat");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_SavePathFormat(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_SavePathFormat");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_LoadPathFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LoadPathFormat");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_LoadPathFormat(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_LoadPathFormat");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T CreateAndLoad() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndLoad", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
