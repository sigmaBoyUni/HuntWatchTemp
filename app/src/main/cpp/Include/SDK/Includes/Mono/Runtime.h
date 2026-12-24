#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class Runtime

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "Runtime", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T dump() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dump");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_dump(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dump");
			__bnm__field__.Set(value);
		}
		
		
	};
}
