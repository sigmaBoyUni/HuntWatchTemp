#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class ExceptionHandlingClause : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "ExceptionHandlingClause", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T catch_type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("catch_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_catch_type(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("catch_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T filter_offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filter_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_filter_offset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("filter_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.ExceptionHandlingClauseOptions */
			template <typename T = int> T flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ExceptionHandlingClauseOptions */
			void set_flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T try_offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("try_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_try_offset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("try_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T try_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("try_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_try_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("try_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T handler_offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handler_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_handler_offset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("handler_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T handler_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handler_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_handler_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("handler_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
