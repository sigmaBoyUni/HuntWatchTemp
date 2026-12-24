#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class FormatterEmitter

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "FormatterEmitter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T helperFormatterNameId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("helperFormatterNameId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_helperFormatterNameId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("helperFormatterNameId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PRE_EMITTED_ASSEMBLY_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRE_EMITTED_ASSEMBLY_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PRE_EMITTED_ASSEMBLY_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRE_EMITTED_ASSEMBLY_NAME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RUNTIME_EMITTED_ASSEMBLY_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RUNTIME_EMITTED_ASSEMBLY_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_RUNTIME_EMITTED_ASSEMBLY_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RUNTIME_EMITTED_ASSEMBLY_NAME");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEmittedFormatter(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEmittedFormatter", 2);
				return __bnm__method__(type, policy);
			}
			
		};
	}
}
