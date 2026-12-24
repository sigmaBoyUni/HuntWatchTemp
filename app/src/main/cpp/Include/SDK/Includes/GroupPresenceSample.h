#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GroupPresenceSample : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GroupPresenceSample", BNM::Image("Oculus.Platform.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsJoinable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsJoinable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsJoinable(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsJoinable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T LobbySessionID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbySessionID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_LobbySessionID(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LobbySessionID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T MatchSessionID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchSessionID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_MatchSessionID(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MatchSessionID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T SuggestedUserID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SuggestedUserID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_SuggestedUserID(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("SuggestedUserID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InVRConsole() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InVRConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_InVRConsole(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InVRConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DestinationsConsole() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestinationsConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_DestinationsConsole(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DestinationsConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T DestinationAPINames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestinationAPINames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_DestinationAPINames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DestinationAPINames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T LoggedInUserID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoggedInUserID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_LoggedInUserID(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("LoggedInUserID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T DestinationIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestinationIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_DestinationIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DestinationIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnlyPushUpOnce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnlyPushUpOnce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_OnlyPushUpOnce(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("OnlyPushUpOnce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPresence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPresence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPresence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPresence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchInvitePanel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchInvitePanel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchRosterPanel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchRosterPanel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinIntentChangeNotif(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinIntentChangeNotif", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLeaveIntentChangeNotif(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeaveIntentChangeNotif", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInviteSentNotif(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInviteSentNotif", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGetDestinations(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetDestinations", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScrollThroughDestinations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollThroughDestinations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDestinationsConsole() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDestinationsConsole", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLoggedInUser(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoggedInUser", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateConsole(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateConsole", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressAButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressAButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressBButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressBButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressXButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressXButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressYButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressYButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressDown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressDown", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Startb__8_0(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__8_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPresenceb__9_0(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetPresence>b__9_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPresenceb__9_1(void* /*GENERICTYPE*/ message2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetPresence>b__9_1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPresenceb__10_0(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ClearPresence>b__10_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPresenceb__10_1(void* /*GENERICTYPE*/ message2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ClearPresence>b__10_1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchInvitePanelb__11_0(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<LaunchInvitePanel>b__11_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchRosterPanelb__12_0(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<LaunchRosterPanel>b__12_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		
	};
}
