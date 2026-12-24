#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class ISteamMatchmakingRulesResponse : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ISteamMatchmakingRulesResponse", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.ISteamMatchmakingRulesResponse/VTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingRulesResponse/VTable */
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
		/* @brief Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesResponded */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RulesResponded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RulesResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesResponded */
		void set_m_RulesResponded(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RulesResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesFailedToRespond */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RulesFailedToRespond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RulesFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesFailedToRespond */
		void set_m_RulesFailedToRespond(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RulesFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesRefreshComplete */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RulesRefreshComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RulesRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingRulesResponse/RulesRefreshComplete */
		void set_m_RulesRefreshComplete(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RulesRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnRulesResponded(BNM::Types::nuint thisptr, BNM::Types::nuint pchRule, BNM::Types::nuint pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnRulesResponded", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr, pchRule, pchValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnRulesFailedToRespond(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnRulesFailedToRespond", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnRulesRefreshComplete(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnRulesRefreshComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T op_Explicit(Steamworks::ISteamMatchmakingRulesResponse* that) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(that);
		}
		
	};
}
