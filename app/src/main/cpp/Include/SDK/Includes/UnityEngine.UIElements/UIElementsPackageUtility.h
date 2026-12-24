#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIElementsPackageUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIElementsPackageUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EditorResourcesBasePath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EditorResourcesBasePath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EditorResourcesBasePath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EditorResourcesBasePath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsUIEPackageLoaded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsUIEPackageLoaded");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsUIEPackageLoaded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsUIEPackageLoaded");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
