#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Internal {
						class RequireInterfaceAttribute : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Internal", "RequireInterfaceAttribute", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Type */
							template <typename T = BNM::MonoType*> T $interfaceType$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$interfaceType$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Type */
							void set_$interfaceType$(BNM::MonoType* value) {
								static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$interfaceType$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Type */
							template <typename T = BNM::MonoType*> T get_interfaceType() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interfaceType", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
