#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		class AppBuiltIns

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Voice", "AppBuiltIns", BNM::Image("VoiceSDK.Runtime.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T builtInPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("builtInPrefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_builtInPrefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("builtInPrefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T modelName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modelName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_modelName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("modelName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			template <typename T = void* /*GENERICTYPE*/> static T apps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apps");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			static void set_apps(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("apps");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_appNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_appNames", 0);
				return __bnm__method__();
			}
			
		};
	}
}
