#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DebuggableAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DebuggableAttribute", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Diagnostics.DebuggableAttribute/DebuggingModes */
			template <typename T = int> T m_debuggingModes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_debuggingModes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.DebuggableAttribute/DebuggingModes */
			void set_m_debuggingModes(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_debuggingModes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
