#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VTable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VTable", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalServerResponded */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTServerResponded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTServerResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalServerResponded */
		void set_m_VTServerResponded(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VTServerResponded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalServerFailedToRespond */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTServerFailedToRespond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTServerFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalServerFailedToRespond */
		void set_m_VTServerFailedToRespond(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VTServerFailedToRespond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalRefreshComplete */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VTRefreshComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VTRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.ISteamMatchmakingServerListResponse/InternalRefreshComplete */
		void set_m_VTRefreshComplete(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VTRefreshComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
