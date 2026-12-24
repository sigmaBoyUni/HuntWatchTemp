#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass28_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass28_0", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SubmitAcceptedAgreementsb__0(BNM::IL2CPP::Il2CppObject* $p0$) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SubmitAcceptedAgreements>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($p0$);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SubmitAcceptedAgreementsb__1(BNM::IL2CPP::Il2CppObject* $p0$) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SubmitAcceptedAgreements>b__1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($p0$);
		}
		
	};
}
