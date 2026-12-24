#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass240_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass240_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.Sockets.SocketAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sockares() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sockares");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Sockets.SocketAsyncResult */
		void set_sockares(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sockares");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BeginConnectb__0(void* /*GENERICTYPE*/ t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<BeginConnect>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
		}
		
	};
}
