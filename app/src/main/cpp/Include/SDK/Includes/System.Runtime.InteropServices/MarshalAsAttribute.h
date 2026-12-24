#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class MarshalAsAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "MarshalAsAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T MarshalCookie() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalCookie");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_MarshalCookie(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MarshalCookie");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T MarshalType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_MarshalType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MarshalType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T MarshalTypeRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalTypeRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_MarshalTypeRef(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("MarshalTypeRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T SafeArrayUserDefinedSubType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SafeArrayUserDefinedSubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_SafeArrayUserDefinedSubType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("SafeArrayUserDefinedSubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.UnmanagedType */
				template <typename T = int> T utype() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utype");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.UnmanagedType */
				void set_utype(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("utype");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.UnmanagedType */
				template <typename T = int> T ArraySubType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ArraySubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.UnmanagedType */
				void set_ArraySubType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ArraySubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.VarEnum */
				template <typename T = int> T SafeArraySubType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SafeArraySubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.VarEnum */
				void set_SafeArraySubType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SafeArraySubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SizeConst() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SizeConst");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_SizeConst(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SizeConst");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IidParameterIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IidParameterIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_IidParameterIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IidParameterIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T SizeParamIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SizeParamIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set_SizeParamIndex(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("SizeParamIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.UnmanagedType */
				template <typename T = int> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.InteropServices.MarshalAsAttribute */
				template <typename T = System::Runtime::InteropServices::MarshalAsAttribute*> T Copy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
