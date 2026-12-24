#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass109_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass109_0", BNM::Image("Photon3Unity3D.dll"));
		}
		
		/* @brief Orig Type: ExitGames.Client.Photon.PeerBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ExitGames.Client.Photon.PeerBase */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ExitGames.Client.Photon.StatusCode */
		template <typename T = int> T statusValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statusValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ExitGames.Client.Photon.StatusCode */
		void set_statusValue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("statusValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnqueueStatusCallbackb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<EnqueueStatusCallback>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
