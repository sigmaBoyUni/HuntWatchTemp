#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ValueDropdownAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ValueDropdownAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ValuesGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValuesGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ValuesGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ValuesGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NumberOfItemsBeforeEnablingSearch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumberOfItemsBeforeEnablingSearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_NumberOfItemsBeforeEnablingSearch(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumberOfItemsBeforeEnablingSearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUniqueList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsUniqueList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsUniqueList(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsUniqueList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DrawDropdownForListElements() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DrawDropdownForListElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DrawDropdownForListElements(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DrawDropdownForListElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DisableListAddButtonBehaviour() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableListAddButtonBehaviour");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DisableListAddButtonBehaviour(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableListAddButtonBehaviour");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExcludeExistingValuesInList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExcludeExistingValuesInList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ExcludeExistingValuesInList(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExcludeExistingValuesInList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExpandAllMenuItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpandAllMenuItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ExpandAllMenuItems(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExpandAllMenuItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AppendNextDrawer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppendNextDrawer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AppendNextDrawer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AppendNextDrawer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DisableGUIInAppendedDrawer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableGUIInAppendedDrawer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DisableGUIInAppendedDrawer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableGUIInAppendedDrawer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DoubleClickToConfirm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoubleClickToConfirm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DoubleClickToConfirm(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DoubleClickToConfirm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FlattenTreeView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlattenTreeView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_FlattenTreeView(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FlattenTreeView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DropdownWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DropdownWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_DropdownWidth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DropdownWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DropdownHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DropdownHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_DropdownHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DropdownHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DropdownTitle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DropdownTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_DropdownTitle(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DropdownTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SortDropdownItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SortDropdownItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_SortDropdownItems(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SortDropdownItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideChildProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideChildProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideChildProperties(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideChildProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CopyValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CopyValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_CopyValues(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CopyValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OnlyChangeValueOnConfirm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnlyChangeValueOnConfirm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_OnlyChangeValueOnConfirm(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("OnlyChangeValueOnConfirm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MemberName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MemberName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MemberName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
