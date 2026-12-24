#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class gameserveritem_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "gameserveritem_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.servernetadr_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NetAdr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NetAdr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.servernetadr_t */
		void set_m_NetAdr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NetAdr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_nPing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nPing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_nPing(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nPing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bHadSuccessfulResponse() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bHadSuccessfulResponse");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bHadSuccessfulResponse(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bHadSuccessfulResponse");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bDoNotRefresh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bDoNotRefresh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bDoNotRefresh(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bDoNotRefresh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_szGameDir() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_szGameDir");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_m_szGameDir(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_szGameDir");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_szMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_szMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_m_szMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_szMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_szGameDescription() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_szGameDescription");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_m_szGameDescription(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_szGameDescription");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_nAppID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nAppID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_nAppID(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_nAppID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_nPlayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_nPlayers(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_nMaxPlayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nMaxPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_nMaxPlayers(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nMaxPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_nBotPlayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nBotPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_nBotPlayers(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nBotPlayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bPassword() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bPassword");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bPassword(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bPassword");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bSecure() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bSecure");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bSecure(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bSecure");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_ulTimeLastPlayed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ulTimeLastPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_ulTimeLastPlayed(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_ulTimeLastPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_nServerVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nServerVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_nServerVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nServerVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_szServerName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_szServerName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_m_szServerName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_szServerName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_szGameTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_szGameTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_m_szGameTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_szGameTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_steamID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_steamID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.CSteamID */
		void set_m_steamID(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_steamID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetGameDir() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameDir", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGameDir(BNM::Structures::Mono::String* dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameDir", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMap(BNM::Structures::Mono::String* map) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMap", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetGameDescription() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameDescription", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGameDescription(BNM::Structures::Mono::String* desc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameDescription", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desc);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetServerName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetServerName(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetServerName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetGameTags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameTags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGameTags(BNM::Structures::Mono::String* tags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameTags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tags);
		}
		
	};
}
