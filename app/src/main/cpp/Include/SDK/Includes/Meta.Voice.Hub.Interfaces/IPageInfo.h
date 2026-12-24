#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Hub {
			namespace Interfaces {
				class IPageInfo
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Hub.Interfaces", "IPageInfo", BNM::Image("Meta.Voice.Hub.Runtime.dll"));
					}
					
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Name() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Context() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Priority() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Priority", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Prefix() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prefix", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
