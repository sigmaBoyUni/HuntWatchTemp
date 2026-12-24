#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class HorizontalOrVerticalLayoutGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "HorizontalOrVerticalLayoutGroup", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Spacing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Spacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Spacing(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Spacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildForceExpandWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildForceExpandWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildForceExpandWidth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildForceExpandWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildForceExpandHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildForceExpandHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildForceExpandHeight(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildForceExpandHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildControlWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildControlWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildControlWidth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildControlWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildControlHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildControlHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildControlHeight(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildControlHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildScaleWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildScaleWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildScaleWidth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildScaleWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ChildScaleHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildScaleHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ChildScaleHeight(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ChildScaleHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ReverseArrangement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReverseArrangement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ReverseArrangement(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReverseArrangement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_spacing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spacing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_spacing(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spacing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childForceExpandWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childForceExpandWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childForceExpandWidth(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childForceExpandWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childForceExpandHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childForceExpandHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childForceExpandHeight(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childForceExpandHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childControlWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childControlWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childControlWidth(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childControlWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childControlHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childControlHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childControlHeight(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childControlHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childScaleWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childScaleWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childScaleWidth(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childScaleWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_childScaleHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childScaleHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childScaleHeight(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childScaleHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_reverseArrangement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reverseArrangement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_reverseArrangement(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reverseArrangement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalcAlongAxis(int axis, bool isVertical) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcAlongAxis", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, isVertical);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChildrenAlongAxis(int axis, bool isVertical) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildrenAlongAxis", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, isVertical);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetChildSizes(BNM::IL2CPP::Il2CppObject* child, int axis, bool controlSize, bool childForceExpand, BNM::IL2CPP::Il2CppObject** min, BNM::IL2CPP::Il2CppObject** preferred, BNM::IL2CPP::Il2CppObject** flexible) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildSizes", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child, axis, controlSize, childForceExpand, min, preferred, flexible);
			}
			
		};
	}
}
