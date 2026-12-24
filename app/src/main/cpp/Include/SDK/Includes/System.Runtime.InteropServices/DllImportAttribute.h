#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class DllImportAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "DllImportAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _val() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_val");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__val(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_val");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T EntryPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EntryPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_EntryPoint(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EntryPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.CharSet */
				template <typename T = int> T CharSet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CharSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.CharSet */
				void set_CharSet(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CharSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetLastError() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetLastError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SetLastError(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SetLastError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ExactSpelling() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExactSpelling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ExactSpelling(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExactSpelling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PreserveSig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PreserveSig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_PreserveSig(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PreserveSig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.CallingConvention */
				template <typename T = int> T CallingConvention() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CallingConvention");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.CallingConvention */
				void set_CallingConvention(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CallingConvention");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T BestFitMapping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BestFitMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_BestFitMapping(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("BestFitMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ThrowOnUnmappableChar() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThrowOnUnmappableChar");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ThrowOnUnmappableChar(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ThrowOnUnmappableChar");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Attribute */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCustomAttribute(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDefined(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
