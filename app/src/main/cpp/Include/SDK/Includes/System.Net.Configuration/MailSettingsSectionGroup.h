#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class MailSettingsSectionGroup : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "MailSettingsSectionGroup", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.SmtpSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Smtp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Smtp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
