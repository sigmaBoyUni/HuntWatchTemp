#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class ISteamMatchmakingPingResponse : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ISteamMatchmakingPingResponse", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPingResponse/VTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPingResponse/VTable */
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
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPingResponse/ServerResponded */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ServerResponded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ServerResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPingResponse/ServerResponded */
		void set_m_ServerResponded(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ServerResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingPingResponse/ServerFailedToRespond */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ServerFailedToRespond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ServerFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingPingResponse/ServerFailedToRespond */
		void set_m_ServerFailedToRespond(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ServerFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnServerResponded(BNM::Types::nuint thisptr, BNM::IL2CPP::Il2CppObject* server) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnServerResponded", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr, server);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnServerFailedToRespond(BNM::Types::nuint thisptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnServerFailedToRespond", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T op_Explicit(Steamworks::ISteamMatchmakingPingResponse* that) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(that);
		}
		
	};
}
