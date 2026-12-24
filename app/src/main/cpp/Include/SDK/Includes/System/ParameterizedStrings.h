#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ParameterizedStrings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ParameterizedStrings", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.ParameterizedStrings/LowLevelStack */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cachedStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedStack");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ParameterizedStrings/LowLevelStack */
		static void set__cachedStack(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedStack");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Evaluate(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EvaluateInternal(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* pos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* stack, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dynamicVars, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* staticVars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateInternal", 6);
			return __bnm__method__(format, pos, args, stack, dynamicVars, staticVars);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AsBool(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsBool", 1);
			return __bnm__method__(i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AsInt(bool b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsInt", 1);
			return __bnm__method__(b);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T StringFromAsciiBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringFromAsciiBytes", 3);
			return __bnm__method__(buffer, offset, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T snprintf(void* /*POINTER*/ str, BNM::Types::nuint size, BNM::Structures::Mono::String* format, BNM::Structures::Mono::String* arg1) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System::ParameterizedStrings::snprintf");
			return (T)__bnm__method__(str, size, format, arg1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T snprintf_1(void* /*POINTER*/ str, BNM::Types::nuint size, BNM::Structures::Mono::String* format, int arg1) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::nuint, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("System::ParameterizedStrings::snprintf");
			return (T)__bnm__method__(str, size, format, arg1);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatPrintF(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatPrintF", 2);
			return __bnm__method__(format, arg);
		}
		/* @brief Orig Type: System.ParameterizedStrings/FormatParam[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetDynamicOrStaticVariables(char c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dynamicVars, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* staticVars, BNM::IL2CPP::Il2CppObject** index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDynamicOrStaticVariables", 4);
			return __bnm__method__(c, dynamicVars, staticVars, index);
		}
		
	};
}
