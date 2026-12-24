#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class IOUtil

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "IOUtil", BNM::Image("mscorlib.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FlagTest(int flag, int target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlagTest", 2);
							return __bnm__method__(flag, target);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T WriteStringWithCode(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringWithCode", 2);
							return __bnm__method__($value, sout);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T WriteWithCode(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteWithCode", 3);
							return __bnm__method__(type, $value, sout);
						}
						
					};
				}
			}
		}
	}
}
