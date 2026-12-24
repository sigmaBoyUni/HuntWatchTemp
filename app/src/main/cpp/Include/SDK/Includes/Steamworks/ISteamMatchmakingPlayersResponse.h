#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class ISteamMatchmakingPlayersResponse : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ISteamMatchmakingPlayersResponse", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/VTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/VTable */
		void set_m_VTable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_pVTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_pVTable(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_pVTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pGCHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pGCHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set_m_pGCHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pGCHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/AddPlayerToList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AddPlayerToList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AddPlayerToList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/AddPlayerToList */
		void set_m_AddPlayerToList(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AddPlayerToList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/PlayersFailedToRespond */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayersFailedToRespond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayersFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/PlayersFailedToRespond */
		void set_m_PlayersFailedToRespond(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayersFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/PlayersRefreshComplete */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayersRefreshComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayersRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPlayersResponse/PlayersRefreshComplete */
		void set_m_PlayersRefreshComplete(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayersRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnAddPlayerToList(BNM::Types::nuint thisptr, BNM::Types::nuint pchName, int nScore, float flTimePlayed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnAddPlayerToList", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr, pchName, nScore, flTimePlayed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnPlayersFailedToRespond(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnPlayersFailedToRespond", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnPlayersRefreshComplete(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnPlayersRefreshComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T op_Explicit(Steamworks::ISteamMatchmakingPlayersResponse* that) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(that);
		}
		
	};
}
