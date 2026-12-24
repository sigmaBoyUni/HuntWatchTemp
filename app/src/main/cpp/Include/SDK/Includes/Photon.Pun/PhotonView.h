#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonView : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonView", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T Group() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Group");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_Group(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Group");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T prefixField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefixField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_prefixField(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prefixField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T instantiationDataField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instantiationDataField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_instantiationDataField(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("instantiationDataField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T lastOnSerializeDataSent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastOnSerializeDataSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			void set_lastOnSerializeDataSent(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastOnSerializeDataSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T syncValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			void set_syncValues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("syncValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lastOnSerializeDataReceived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastOnSerializeDataReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_lastOnSerializeDataReceived(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lastOnSerializeDataReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.ViewSynchronization */
			template <typename T = int> T Synchronization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Synchronization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.ViewSynchronization */
			void set_Synchronization(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Synchronization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T mixedModeIsReliable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mixedModeIsReliable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_mixedModeIsReliable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("mixedModeIsReliable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.OwnershipOption */
			template <typename T = int> T OwnershipTransfer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OwnershipTransfer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.OwnershipOption */
			void set_OwnershipTransfer(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OwnershipTransfer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView/ObservableSearch */
			template <typename T = int> T observableSearch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("observableSearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonView/ObservableSearch */
			void set_observableSearch(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("observableSearch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Component> */
			template <typename T = void* /*GENERICTYPE*/> T ObservedComponents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObservedComponents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Component> */
			void set_ObservedComponents(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ObservedComponents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.MonoBehaviour[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T RpcMonoBehaviours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RpcMonoBehaviours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MonoBehaviour[] */
			void set_RpcMonoBehaviours(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RpcMonoBehaviours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsMine$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsMine$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsMine$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsMine$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Controller$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Controller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Player */
			void set_$Controller$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Controller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $CreatorActorNr$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CreatorActorNr$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$CreatorActorNr$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CreatorActorNr$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $AmOwner$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AmOwner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$AmOwner$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AmOwner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Owner$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Owner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Player */
			void set_$Owner$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Owner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ownerActorNr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ownerActorNr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ownerActorNr(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ownerActorNr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T controllerActorNr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerActorNr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_controllerActorNr(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("controllerActorNr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T sceneViewId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneViewId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sceneViewId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sceneViewId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T viewIdField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("viewIdField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_viewIdField(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("viewIdField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InstantiationId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstantiationId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_InstantiationId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InstantiationId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isRuntimeInstantiated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRuntimeInstantiated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isRuntimeInstantiated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRuntimeInstantiated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T removedFromLocalViewList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("removedFromLocalViewList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_removedFromLocalViewList(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("removedFromLocalViewList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<Photon.Pun.PhotonView/CallbackTargetChange> */
			template <typename T = void* /*GENERICTYPE*/> T CallbackChangeQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CallbackChangeQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<Photon.Pun.PhotonView/CallbackTargetChange> */
			void set_CallbackChangeQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CallbackChangeQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewPreNetDestroy> */
			template <typename T = void* /*GENERICTYPE*/> T OnPreNetDestroyCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPreNetDestroyCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewPreNetDestroy> */
			void set_OnPreNetDestroyCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPreNetDestroyCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewOwnerChange> */
			template <typename T = void* /*GENERICTYPE*/> T OnOwnerChangeCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnOwnerChangeCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewOwnerChange> */
			void set_OnOwnerChangeCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnOwnerChangeCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewControllerChange> */
			template <typename T = void* /*GENERICTYPE*/> T OnControllerChangeCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnControllerChangeCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.IOnPhotonViewControllerChange> */
			void set_OnControllerChangeCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnControllerChangeCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Prefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Prefix(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Prefix", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_InstantiationData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InstantiationData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InstantiationData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InstantiationData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSceneView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSceneView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRoomView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRoomView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOwnerActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOwnerActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsMine(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsMine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AmController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AmController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Controller() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Controller", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Controller(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Controller", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CreatorActorNr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreatorActorNr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CreatorActorNr(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CreatorActorNr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AmOwner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AmOwner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AmOwner(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AmOwner", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Owner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Owner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Owner(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Owner", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_OwnerActorNr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OwnerActorNr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OwnerActorNr(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OwnerActorNr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ControllerActorNr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ControllerActorNr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ControllerActorNr(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ControllerActorNr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ViewID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ViewID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ViewID(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ViewID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetPhotonView(bool resetOwner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPhotonView", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resetOwner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RebuildControllerCache(bool ownerHasChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildControllerCache", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ownerHasChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPreNetDestroy(Photon::Pun::PhotonView* rootView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreNetDestroy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RequestOwnership() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestOwnership", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransferOwnership(BNM::IL2CPP::Il2CppObject* newOwner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferOwnership", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOwner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransferOwnership_1(int newOwnerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferOwnership", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOwnerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FindObservables(bool force) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindObservables", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeComponent(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeComponent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeComponent(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeComponent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshRpcMonoBehaviourCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshRpcMonoBehaviourCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RPC(BNM::Structures::Mono::String* methodName, int target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPC", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, target, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RpcSecure(BNM::Structures::Mono::String* methodName, int target, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RpcSecure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, target, encrypt, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RPC_1(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPC", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, targetPlayer, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RpcSecure_1(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* targetPlayer, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RpcSecure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, targetPlayer, encrypt, parameters);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = Photon::Pun::PhotonView*> static T Get(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = Photon::Pun::PhotonView*> static T Get_1(BNM::IL2CPP::Il2CppObject* gameObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(gameObj);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = Photon::Pun::PhotonView*> static T Find(int viewID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
				return __bnm__method__(viewID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCallbackTarget(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCallbackTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveCallbackTarget(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCallbackTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCallbackLists() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCallbackLists", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TryRegisterCallback(BNM::IL2CPP::Il2CppObject* obj, void* list, bool $add) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, list, $add);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallback(void* obj, void* list, bool $add) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, list, $add);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
