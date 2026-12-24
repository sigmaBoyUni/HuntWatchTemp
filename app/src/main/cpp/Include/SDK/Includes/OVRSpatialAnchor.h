#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSpatialAnchor : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSpatialAnchor", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _startCalled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__startCalled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_startCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T _requestId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set__requestId(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("_requestId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSpatialAnchor/SaveOptions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultSaveOptions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultSaveOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSpatialAnchor/SaveOptions */
		void set__defaultSaveOptions(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultSaveOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSpatialAnchor/EraseOptions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultEraseOptions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultEraseOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSpatialAnchor/EraseOptions */
		void set__defaultEraseOptions(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultEraseOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T OnLocalize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnLocalize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OVRSpatialAnchor/OperationResult> */
		void set_OnLocalize(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnLocalize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSpace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Space$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Space$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSpace */
		void set_$Space$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Space$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Uuid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Uuid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		void set_$Uuid$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Uuid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRSpatialAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T SpatialAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpatialAnchors");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRSpatialAnchor> */
		static void set_SpatialAnchors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SpatialAnchors");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,OVRSpatialAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T CreationRequests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreationRequests");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,OVRSpatialAnchor> */
		static void set_CreationRequests(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CreationRequests");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSpace/StorageLocation,System.Collections.Generic.List`1<OVRSpatialAnchor>> */
		template <typename T = void* /*GENERICTYPE*/> static T SaveRequests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SaveRequests");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSpace/StorageLocation,System.Collections.Generic.List`1<OVRSpatialAnchor>> */
		static void set_SaveRequests(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SaveRequests");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSpatialAnchor,System.Guid> */
		template <typename T = void* /*GENERICTYPE*/> static T AsyncRequestTaskIds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AsyncRequestTaskIds");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSpatialAnchor,System.Guid> */
		static void set_AsyncRequestTaskIds(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AsyncRequestTaskIds");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.ValueTuple`2<System.Collections.Generic.List`1<OVRSpaceUser>,System.Collections.Generic.List`1<OVRSpatialAnchor>>> */
		template <typename T = void* /*GENERICTYPE*/> static T ShareRequests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShareRequests");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.ValueTuple`2<System.Collections.Generic.List`1<OVRSpaceUser>,System.Collections.Generic.List`1<OVRSpatialAnchor>>> */
		static void set_ShareRequests(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ShareRequests");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,OVRSpatialAnchor/MultiAnchorDelegatePair> */
		template <typename T = void* /*GENERICTYPE*/> static T MultiAnchorCompletionDelegates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MultiAnchorCompletionDelegates");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,OVRSpatialAnchor/MultiAnchorDelegatePair> */
		static void set_MultiAnchorCompletionDelegates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MultiAnchorCompletionDelegates");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSpatialAnchor/UnboundAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T UnboundAnchorBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnboundAnchorBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRSpatialAnchor/UnboundAnchor> */
		static void set_UnboundAnchorBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnboundAnchorBuffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/SpaceComponentType[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ComponentTypeBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComponentTypeBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/SpaceComponentType[] */
		static void set_ComponentTypeBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ComponentTypeBuffer");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnLocalize(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnLocalize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnLocalize(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnLocalize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSpace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Space() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Space", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Space(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Space", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Uuid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uuid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Uuid(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Uuid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Created() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Created", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PendingCreation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PendingCreation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Localized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Localized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeFromExisting(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFromExisting", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](space, uuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Save(void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onComplete);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<System.UInt64> */
		template <typename T = void* /*GENERICTYPE*/> static T ToNativeArray(void* /*GENERICTYPE*/ anchors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToNativeArray", 1);
			return __bnm__method__(anchors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Save_1(BNM::IL2CPP::Il2CppObject* saveOptions, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](saveOptions, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T SaveAsync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveAsync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T SaveAsync_1(BNM::IL2CPP::Il2CppObject* saveOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](saveOptions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Save_2(void* /*GENERICTYPE*/ anchors, BNM::IL2CPP::Il2CppObject* saveOptions, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 3);
			return __bnm__method__(anchors, saveOptions, onComplete);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSpatialAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T CopyAnchorListIntoListFromPool(void* /*GENERICTYPE*/ anchorList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyAnchorListIntoListFromPool", 1);
			return __bnm__method__(anchorList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Share(BNM::IL2CPP::Il2CppObject* user, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsync(BNM::IL2CPP::Il2CppObject* user) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Share_1(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsync_1(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsync", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Share_2(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2, BNM::IL2CPP::Il2CppObject* user3, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2, user3, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsync_2(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2, BNM::IL2CPP::Il2CppObject* user3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsync", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2, user3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Share_3(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2, BNM::IL2CPP::Il2CppObject* user3, BNM::IL2CPP::Il2CppObject* user4, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2, user3, user4, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsync_3(BNM::IL2CPP::Il2CppObject* user1, BNM::IL2CPP::Il2CppObject* user2, BNM::IL2CPP::Il2CppObject* user3, BNM::IL2CPP::Il2CppObject* user4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsync", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](user1, user2, user3, user4);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Share_4(void* /*GENERICTYPE*/ users, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsync_4(void* /*GENERICTYPE*/ users) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Share_5(void* /*GENERICTYPE*/ anchors, void* /*GENERICTYPE*/ users, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Share", 3);
			return __bnm__method__(anchors, users, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/OperationResult> */
		template <typename T = void* /*GENERICTYPE*/> T ShareAsyncInternal(void* /*GENERICTYPE*/ users) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareAsyncInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSpatialAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T GetListToStoreTheShareRequest(void* /*GENERICTYPE*/ users) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListToStoreTheShareRequest", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AreSortedUserListsEqual(void* /*GENERICTYPE*/ sortedList1, void* /*GENERICTYPE*/ sortedList2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreSortedUserListsEqual", 2);
			return __bnm__method__(sortedList1, sortedList2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Erase(void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Erase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onComplete);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Erase_1(BNM::IL2CPP::Il2CppObject* eraseOptions, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Erase", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eraseOptions, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T EraseAsync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAsync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T EraseAsync_1(BNM::IL2CPP::Il2CppObject* eraseOptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eraseOptions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowIfBound(BNM::IL2CPP::Il2CppObject* uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfBound", 1);
			return __bnm__method__(uuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeUnchecked(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeUnchecked", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](space, uuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SaveBatchAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveBatchAnchors", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ShareBatchAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareBatchAnchors", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTrackingSpacePose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingSpacePose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateSpatialAnchor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpatialAnchor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetPose(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject** pose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPose", 2);
			return __bnm__method__(space, pose);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryExtractValue(void* /*GENERICTYPE*/ dict, void* key, void** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExtractValue", 3);
			return __bnm__method__(dict, key, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeOnLoad() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeOnLoad", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeMultiAnchorDelegate(BNM::Types::ulong requestId, int result, int actionType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMultiAnchorDelegate", 3);
			return __bnm__method__(requestId, result, actionType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpatialAnchorCreateComplete(BNM::Types::ulong requestId, bool success, BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpatialAnchorCreateComplete", 4);
			return __bnm__method__(requestId, success, space, uuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpaceSaveComplete(BNM::Types::ulong requestId, BNM::IL2CPP::Il2CppObject* space, bool result, BNM::IL2CPP::Il2CppObject* uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpaceSaveComplete", 4);
			return __bnm__method__(requestId, space, result, uuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpaceEraseComplete(BNM::Types::ulong requestId, bool result, BNM::IL2CPP::Il2CppObject* uuid, int location) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpaceEraseComplete", 4);
			return __bnm__method__(requestId, result, uuid, location);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LoadUnboundAnchors(BNM::IL2CPP::Il2CppObject* options, void* /*GENERICTYPE*/ onComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadUnboundAnchors", 2);
			return __bnm__method__(options, onComplete);
		}
		/* @brief Orig Type: OVRTask`1<OVRSpatialAnchor/UnboundAnchor[]> */
		template <typename T = void* /*GENERICTYPE*/> static T LoadUnboundAnchorsAsync(BNM::IL2CPP::Il2CppObject* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadUnboundAnchorsAsync", 1);
			return __bnm__method__(options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpaceQueryComplete(BNM::Types::ulong requestId, bool queryResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpaceQueryComplete", 2);
			return __bnm__method__(requestId, queryResult);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PopulateUnbound(BNM::IL2CPP::Il2CppObject* uuid, BNM::Types::ulong space) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateUnbound", 2);
			return __bnm__method__(uuid, space);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpaceSetComponentStatusComplete(BNM::Types::ulong requestId, bool result, BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* uuid, int componentType, bool enabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpaceSetComponentStatusComplete", 6);
			return __bnm__method__(requestId, result, space, uuid, componentType, enabled);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSpaceListSaveComplete(BNM::Types::ulong requestId, int result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSpaceListSaveComplete", 2);
			return __bnm__method__(requestId, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnShareSpacesComplete(BNM::Types::ulong requestId, int result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnShareSpacesComplete", 2);
			return __bnm__method__(requestId, result);
		}
		
	};
}
