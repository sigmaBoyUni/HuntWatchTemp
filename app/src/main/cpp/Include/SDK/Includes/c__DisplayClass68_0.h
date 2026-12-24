#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass68_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass68_0", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: HalloweenGhostChaser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HalloweenGhostChaser */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T randomTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_randomTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("randomTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ChooseRandomTargetb__0(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ChooseRandomTarget>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
