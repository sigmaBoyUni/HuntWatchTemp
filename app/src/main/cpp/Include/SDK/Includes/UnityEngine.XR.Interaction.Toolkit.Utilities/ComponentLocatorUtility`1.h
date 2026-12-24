#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class ComponentLocatorUtility$1

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "ComponentLocatorUtility`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: T */
						template <typename T = void*> static T s_ComponentCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ComponentCache");
							return __bnm__field__();
						}
						/* @param value Orig Type: T */
						static void set_s_ComponentCache(void* value) {
							static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("s_ComponentCache");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: T */
						template <typename T = void*> static T get_componentCache() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_componentCache", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: T */
						template <typename T = void*> static T FindOrCreateComponent() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateComponent", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: T */
						template <typename T = void*> static T FindComponent() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindComponent", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryFindComponent(void** component) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindComponent", 1);
							return __bnm__method__(component);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> static T Find() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 0);
							return __bnm__method__();
						}
						
					};
				}
			}
		}
	}
}
