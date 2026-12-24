#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class CLSCompliantAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "CLSCompliantAttribute", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _compliant() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compliant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__compliant(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_compliant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
