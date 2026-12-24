#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ScriptableSettingsBase$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ScriptableSettingsBase`1", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasCustomPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HasCustomPath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_HasCustomPath(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HasCustomPath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T BaseInstance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BaseInstance");
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				static void set_BaseInstance(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("BaseInstance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Save(BNM::Structures::Mono::String* savePathFormat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 1);
					return __bnm__method__(savePathFormat);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetFilePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFilePath", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
