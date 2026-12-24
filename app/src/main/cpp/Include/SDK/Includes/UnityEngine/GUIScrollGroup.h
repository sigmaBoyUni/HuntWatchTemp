#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIScrollGroup : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIScrollGroup", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcMinWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcMinWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcMinWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcMinWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcMaxWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcMaxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcMaxWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcMaxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcMinHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcMinHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcMaxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcMaxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T clientWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_clientWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clientWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T clientHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_clientHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clientHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allowHorizontalScroll() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowHorizontalScroll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allowHorizontalScroll(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowHorizontalScroll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allowVerticalScroll() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowVerticalScroll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allowVerticalScroll(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowVerticalScroll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T needsHorizontalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needsHorizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_needsHorizontalScrollbar(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("needsHorizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T needsVerticalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needsVerticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_needsVerticalScrollbar(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("needsVerticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T horizontalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_horizontalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("horizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T verticalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_verticalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("verticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHorizontal(float x, float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHorizontal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, width);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertical(float y, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertical", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y, height);
		}
		
	};
}
