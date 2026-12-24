#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SlingshotTestScenarioBothHolding2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlingshotTestScenarioBothHolding2", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: TransferrableObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T testObject1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testObject1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject */
		void set_testObject1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("testObject1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T testObject2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testObject2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject */
		void set_testObject2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("testObject2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
