#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SubsystemsImplementation {
		class SubsystemProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SubsystemsImplementation", "SubsystemProvider", BNM::Image("UnityEngine.SubsystemsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Running() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Running(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
