#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class GroupCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "GroupCollection", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _match() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_match");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Match */
				void set__match(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_match");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _captureMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_captureMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set__captureMap(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_captureMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _groups() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_groups");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Group[] */
				void set__groups(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_groups");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int groupnum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupnum);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* groupname) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupname);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Text.RegularExpressions.Group> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Text_RegularExpressions_Group_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Text.RegularExpressions.Group>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGroup(int groupnum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupnum);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGroupImpl(int groupnum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroupImpl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupnum);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSynchronized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_Generic_IListSystem_Text_RegularExpressions_Group_IndexOf(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Text.RegularExpressions.Group>.IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Text_RegularExpressions_Group_Insert(int index, BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Text.RegularExpressions.Group>.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Text_RegularExpressions_Group_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Text.RegularExpressions.Group>.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Group */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_Generic_IListSystem_Text_RegularExpressions_Group_get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Text.RegularExpressions.Group>.get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Text_RegularExpressions_Group_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Text.RegularExpressions.Group>.set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Text_RegularExpressions_Group_Add(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Text.RegularExpressions.Group>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Text_RegularExpressions_Group_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Text.RegularExpressions.Group>.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Text_RegularExpressions_Group_Contains(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Text.RegularExpressions.Group>.Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Text_RegularExpressions_Group_Remove(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Text.RegularExpressions.Group>.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Insert(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_get_IsFixedSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsFixedSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IList_get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				
			};
		}
	}
}
