#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class NativeTypeAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "NativeTypeAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Header$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Header$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Header$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Header$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $IntermediateScriptingStructName$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IntermediateScriptingStructName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$IntermediateScriptingStructName$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$IntermediateScriptingStructName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bindings.CodegenOptions */
			template <typename T = int> T $CodegenOptions$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CodegenOptions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bindings.CodegenOptions */
			void set_$CodegenOptions$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CodegenOptions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Header(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Header", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IntermediateScriptingStructName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IntermediateScriptingStructName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CodegenOptions(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CodegenOptions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
