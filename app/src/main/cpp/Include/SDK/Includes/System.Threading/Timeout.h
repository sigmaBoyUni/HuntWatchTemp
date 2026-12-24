#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Timeout

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Timeout", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InfiniteTimeSpan() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfiniteTimeSpan");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.TimeSpan */
			static void set_InfiniteTimeSpan(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InfiniteTimeSpan");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
