#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UnitySerializationHolder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UnitySerializationHolder", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_instantiation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_instantiation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type[] */
		void set_m_instantiation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_instantiation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_elementTypes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_elementTypes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_m_elementTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_elementTypes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_genericParameterPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_genericParameterPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_genericParameterPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_genericParameterPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T m_declaringType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_declaringType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_m_declaringType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_declaringType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_declaringMethod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_declaringMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MethodBase */
		void set_m_declaringMethod(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_declaringMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_data(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_assemblyName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_assemblyName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_assemblyName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_assemblyName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_unityType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_unityType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_unityType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_unityType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddElementTypes(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddElementTypes", 2);
			return __bnm__method__(info, type);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T MakeElementTypes(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeElementTypes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUnitySerializationInfo(BNM::IL2CPP::Il2CppObject* info, int unityType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnitySerializationInfo", 2);
			return __bnm__method__(info, unityType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUnitySerializationInfo_1(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnitySerializationInfo", 2);
			return __bnm__method__(info, type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUnitySerializationInfo_2(BNM::IL2CPP::Il2CppObject* info, int unityType, BNM::Structures::Mono::String* data, BNM::IL2CPP::Il2CppObject* assembly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnitySerializationInfo", 4);
			return __bnm__method__(info, unityType, data, assembly);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ThrowInsufficientInformation(BNM::Structures::Mono::String* field) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInsufficientInformation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](field);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		
	};
}
