#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SourceCode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SourceCode", BNM::Image("Backtrace.Unity.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $StartLine$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StartLine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$StartLine$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$StartLine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $StartColumn$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StartColumn$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$StartColumn$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$StartColumn$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $_sourceCodeFullPath$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$_sourceCodeFullPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$_sourceCodeFullPath$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$_sourceCodeFullPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_StartLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_StartLine(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartLine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_StartColumn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartColumn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_StartColumn(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartColumn", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get__sourceCodeFullPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__sourceCodeFullPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set__sourceCodeFullPath(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set__sourceCodeFullPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_SourceCodeFullPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceCodeFullPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SourceCodeFullPath(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SourceCodeFullPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Backtrace.Unity.Model.JsonData.SourceCodeData/SourceCode */
		template <typename T = GlobalNamespace::SourceCode*> static T FromExceptionStack(BNM::IL2CPP::Il2CppObject* stackFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromExceptionStack", 1);
			return __bnm__method__(stackFrame);
		}
		
	};
}
