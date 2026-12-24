#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class PlayerInputManager : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "PlayerInputManager", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PlayerJoinedMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerJoinedMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PlayerJoinedMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayerJoinedMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PlayerLeftMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerLeftMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PlayerLeftMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayerLeftMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager */
			template <typename T = UnityEngine::InputSystem::PlayerInputManager*> static T $instance$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$instance$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInputManager */
			static void set_$instance$(UnityEngine::InputSystem::PlayerInputManager* value) {
				static BNM::Field<UnityEngine::InputSystem::PlayerInputManager*> __bnm__field__ = StaticClass().GetField("$instance$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			template <typename T = int> T m_NotificationBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NotificationBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			void set_m_NotificationBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NotificationBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxPlayerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxPlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxPlayerCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxPlayerCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AllowJoining() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowJoining");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AllowJoining(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowJoining");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerJoinBehavior */
			template <typename T = int> T m_JoinBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_JoinBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerJoinBehavior */
			void set_m_JoinBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_JoinBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerJoinedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayerJoinedEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerJoinedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerJoinedEvent */
			void set_m_PlayerJoinedEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayerJoinedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerLeftEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayerLeftEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerLeftEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerLeftEvent */
			void set_m_PlayerLeftEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayerLeftEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_JoinAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_JoinAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
			void set_m_JoinAction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_JoinAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayerPrefab() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerPrefab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_PlayerPrefab(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayerPrefab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SplitScreen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SplitScreen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SplitScreen(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SplitScreen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_MaintainAspectRatioInSplitScreen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaintainAspectRatioInSplitScreen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_MaintainAspectRatioInSplitScreen(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MaintainAspectRatioInSplitScreen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FixedNumberOfSplitScreens() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedNumberOfSplitScreens");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FixedNumberOfSplitScreens(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FixedNumberOfSplitScreens");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_SplitScreenRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SplitScreenRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_SplitScreenRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_SplitScreenRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_JoinActionDelegateHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_JoinActionDelegateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_JoinActionDelegateHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_JoinActionDelegateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UnpairedDeviceUsedDelegateHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UnpairedDeviceUsedDelegateHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
			template <typename T = void* /*GENERICTYPE*/> T m_JoinActionDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_JoinActionDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
			void set_m_JoinActionDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_JoinActionDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr> */
			template <typename T = void* /*GENERICTYPE*/> T m_UnpairedDeviceUsedDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr> */
			void set_m_UnpairedDeviceUsedDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			template <typename T = void* /*GENERICTYPE*/> T m_PlayerJoinedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerJoinedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			void set_m_PlayerJoinedCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PlayerJoinedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			template <typename T = void* /*GENERICTYPE*/> T m_PlayerLeftCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerLeftCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			void set_m_PlayerLeftCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PlayerLeftCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_splitScreen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_splitScreen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_splitScreen(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_splitScreen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_maintainAspectRatioInSplitScreen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainAspectRatioInSplitScreen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_fixedNumberOfSplitScreens() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedNumberOfSplitScreens", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_splitScreenArea() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_splitScreenArea", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_playerCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxPlayerCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxPlayerCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_joiningEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_joiningEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerJoinBehavior */
			template <typename T = int> T get_joinBehavior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_joinBehavior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_joinBehavior(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_joinBehavior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_joinAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_joinAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_joinAction(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_joinAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			template <typename T = int> T get_notificationBehavior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_notificationBehavior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_notificationBehavior(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_notificationBehavior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerJoinedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_playerJoinedEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerJoinedEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager/PlayerLeftEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_playerLeftEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerLeftEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onPlayerJoined(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onPlayerJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onPlayerJoined(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onPlayerJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onPlayerLeft(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onPlayerLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onPlayerLeft(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onPlayerLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_playerPrefab() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerPrefab", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_playerPrefab(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playerPrefab", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInputManager */
			template <typename T = UnityEngine::InputSystem::PlayerInputManager*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_instance(UnityEngine::InputSystem::PlayerInputManager* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_instance", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableJoining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableJoining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableJoining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableJoining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T JoinPlayerFromUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPlayerFromUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T JoinPlayerFromAction(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPlayerFromAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T JoinPlayerFromActionIfNotAlreadyJoined(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPlayerFromActionIfNotAlreadyJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T JoinPlayer(int playerIndex, int splitScreenIndex, BNM::Structures::Mono::String* controlScheme, BNM::IL2CPP::Il2CppObject* pairWithDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPlayer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerIndex, splitScreenIndex, controlScheme, pairWithDevice);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T JoinPlayer_1(int playerIndex, int splitScreenIndex, BNM::Structures::Mono::String* controlScheme, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pairWithDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPlayer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerIndex, splitScreenIndex, controlScheme, pairWithDevices);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_messages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_messages", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckIfPlayerCanJoin(int playerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfPlayerCanJoin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUnpairedDeviceUsed(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnpairedDeviceUsed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSplitScreen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSplitScreen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDeviceUsableWithPlayerActions(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDeviceUsableWithPlayerActions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateInputActionAsset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateInputActionAsset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyPlayerJoined(BNM::IL2CPP::Il2CppObject* player) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyPlayerJoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyPlayerLeft(BNM::IL2CPP::Il2CppObject* player) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyPlayerLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
			}
			
		};
	}
}
