#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Utilities {
				class DateTimeUtility : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Core.Utilities", "DateTimeUtility", BNM::Image("AssistantCoreSDKRuntime.dll"));
					}
					
					
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_UtcNow() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UtcNow", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> static T get_ElapsedMilliseconds() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElapsedMilliseconds", 0);
						return __bnm__method__();
					}
					
				};
			}
		}
	}
}
