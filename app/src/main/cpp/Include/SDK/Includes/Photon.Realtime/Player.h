#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class Player : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "Player", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $RoomReference$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RoomReference$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Room */
			void set_$RoomReference$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$RoomReference$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T actorNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actorNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_actorNumber(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("actorNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsLocal(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasRejoined$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasRejoined$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasRejoined$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasRejoined$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T nickName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nickName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_nickName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("nickName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $UserId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$UserId$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$UserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsInactive$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInactive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsInactive$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInactive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $CustomProperties$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CustomProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			void set_$CustomProperties$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CustomProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TagObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TagObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_TagObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TagObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RoomReference() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoomReference", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RoomReference(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RoomReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ActorNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActorNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasRejoined() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasRejoined", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasRejoined(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasRejoined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NickName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NickName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NickName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NickName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMasterClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMasterClient", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInactive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInactive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsInactive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInactive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CustomProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CustomProperties(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CustomProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = Photon::Realtime::Player*> T Get(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = Photon::Realtime::Player*> T GetNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = Photon::Realtime::Player*> T GetNextFor(Photon::Realtime::Player* currentPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPlayer);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = Photon::Realtime::Player*> T GetNextFor_1(int currentPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCacheProperties(BNM::IL2CPP::Il2CppObject* properties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCacheProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToStringFull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeLocalID(int newID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeLocalID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newID);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetCustomProperties(BNM::IL2CPP::Il2CppObject* propertiesToSet, BNM::IL2CPP::Il2CppObject* expectedValues, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCustomProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesToSet, expectedValues, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetPlayerNameProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerNameProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
