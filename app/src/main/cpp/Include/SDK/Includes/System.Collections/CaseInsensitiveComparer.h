#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class CaseInsensitiveComparer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "CaseInsensitiveComparer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _compareInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareInfo */
			void set__compareInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			
		};
	}
}
