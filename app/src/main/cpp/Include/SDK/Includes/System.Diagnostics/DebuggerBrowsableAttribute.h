#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DebuggerBrowsableAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DebuggerBrowsableAttribute", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Diagnostics.DebuggerBrowsableState */
			template <typename T = int> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.DebuggerBrowsableState */
			void set_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
