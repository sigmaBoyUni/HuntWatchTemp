#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SystemNetworkCredential : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SystemNetworkCredential", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.SystemNetworkCredential */
			template <typename T = System::Net::SystemNetworkCredential*> static T defaultCredential() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultCredential");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.SystemNetworkCredential */
			static void set_defaultCredential(System::Net::SystemNetworkCredential* value) {
				static BNM::Field<System::Net::SystemNetworkCredential*> __bnm__field__ = StaticClass().GetField("defaultCredential");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
