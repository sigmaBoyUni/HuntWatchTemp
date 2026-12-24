#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class AbuseReport

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "AbuseReport", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReportRequestHandled(int response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportRequestHandled", 1);
				return __bnm__method__(response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetReportButtonPressedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReportButtonPressedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
