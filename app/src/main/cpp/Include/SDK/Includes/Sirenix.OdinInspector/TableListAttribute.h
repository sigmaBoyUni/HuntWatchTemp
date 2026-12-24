#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class TableListAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "TableListAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NumberOfItemsPerPage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumberOfItemsPerPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_NumberOfItemsPerPage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumberOfItemsPerPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DefaultMinColumnWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultMinColumnWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_DefaultMinColumnWidth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultMinColumnWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowIndexLabels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowIndexLabels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowIndexLabels(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowIndexLabels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DrawScrollView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DrawScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DrawScrollView(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DrawScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MinScrollViewHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinScrollViewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MinScrollViewHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MinScrollViewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MaxScrollViewHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxScrollViewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MaxScrollViewHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxScrollViewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AlwaysExpanded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AlwaysExpanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AlwaysExpanded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AlwaysExpanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideToolbar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideToolbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideToolbar(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideToolbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CellPadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CellPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_CellPadding(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CellPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showPagingHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showPagingHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showPagingHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showPagingHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showPaging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showPaging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showPaging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showPaging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowPaging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowPaging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ShowPaging(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShowPaging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowPagingHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowPagingHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ScrollViewHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScrollViewHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ScrollViewHeight(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScrollViewHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
