#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class ParameterInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "ParameterInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.ParameterAttributes */
			template <typename T = int> T AttrsImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AttrsImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ParameterAttributes */
			void set_AttrsImpl(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AttrsImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ClassImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClassImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_ClassImpl(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("ClassImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DefaultValueImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultValueImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_DefaultValueImpl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DefaultValueImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MemberImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemberImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MemberInfo */
			void set_MemberImpl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MemberImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T NameImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NameImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_NameImpl(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NameImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PositionImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PositionImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_PositionImpl(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PositionImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MetadataToken_ParamDef() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MetadataToken_ParamDef");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MetadataToken_ParamDef(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MetadataToken_ParamDef");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.ParameterAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MemberInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Member() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Member", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ParameterType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParameterType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOptional() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOptional", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOut() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOut", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
