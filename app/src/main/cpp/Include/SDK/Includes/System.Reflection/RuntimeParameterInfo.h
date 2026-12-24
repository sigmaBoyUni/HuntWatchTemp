#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimeParameterInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimeParameterInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Runtime.InteropServices.MarshalAsAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T marshalAs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("marshalAs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.InteropServices.MarshalAsAttribute */
			void set_marshalAs(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("marshalAs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatParameters(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* p, int callingConvention, bool serialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatParameters", 4);
				return __bnm__method__(sb, p, callingConvention, serialization);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultValueImpl(BNM::IL2CPP::Il2CppObject* pinfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultValueImpl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pinfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T New(BNM::IL2CPP::Il2CppObject* pinfo, BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 2);
				return __bnm__method__(pinfo, member);
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T New_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* marshalAs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 3);
				return __bnm__method__(type, member, marshalAs);
			}
			
		};
	}
}
