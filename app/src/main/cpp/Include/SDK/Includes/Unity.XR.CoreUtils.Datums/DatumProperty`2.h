#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Datums {
				class DatumProperty$2 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Datums", "DatumProperty`2", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UseConstant() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseConstant");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UseConstant(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseConstant");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TValue */
					template <typename T = void*> T m_ConstantValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConstantValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TValue */
					void set_m_ConstantValue(void* value) {
						static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_ConstantValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TDatum */
					template <typename T = void*> T m_Variable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Variable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TDatum */
					void set_m_Variable(void* value) {
						static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Variable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: TValue */
					template <typename T = void*> T get_Value() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Value(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Datums.Datum`1<TValue> */
					template <typename T = void* /*GENERICTYPE*/> T get_Datum() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Datum", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: TValue */
					template <typename T = void*> T get_ConstantValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConstantValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: TValue */
					template <typename T = void*> static T op_Implicit(void* /*GENERICTYPE*/ datumProperty) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(datumProperty);
					}
					
				};
			}
		}
	}
}
