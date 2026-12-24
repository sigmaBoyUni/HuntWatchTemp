#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__61$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__61`2", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebSockets.ManagedWebSocket/<>c__61`2<TWebSocketReceiveResultGetter,TWebSocketReceiveResult> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebSockets.ManagedWebSocket/<>c__61`2<TWebSocketReceiveResultGetter,TWebSocketReceiveResult> */
		static void set_$$9(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9__61_0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9__61_0");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Object> */
		static void set_$$9__61_0(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9__61_0");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReceiveAsyncPrivateb__61_0(BNM::IL2CPP::Il2CppObject* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ReceiveAsyncPrivate>b__61_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		
	};
}
