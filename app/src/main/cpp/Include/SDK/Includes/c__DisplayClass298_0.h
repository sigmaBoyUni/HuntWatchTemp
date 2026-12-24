#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass298_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass298_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sent_so_far() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sent_so_far");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sent_so_far(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sent_so_far");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BeginSendCallbackb__0(BNM::IL2CPP::Il2CppObject* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<BeginSendCallback>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		
	};
}
