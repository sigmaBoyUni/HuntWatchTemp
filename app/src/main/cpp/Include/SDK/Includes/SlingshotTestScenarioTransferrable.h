#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SlingshotTestScenarioTransferrable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlingshotTestScenarioTransferrable", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: TransferrableObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T testObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject */
		void set_testObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("testObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
