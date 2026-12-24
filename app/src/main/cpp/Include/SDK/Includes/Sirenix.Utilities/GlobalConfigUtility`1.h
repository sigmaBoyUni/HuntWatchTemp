#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class GlobalConfigUtility$1

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "GlobalConfigUtility`1", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			static void set_instance(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("instance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_HasInstanceLoaded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInstanceLoaded", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetInstance(BNM::Structures::Mono::String* defaultAssetFolderPath, BNM::Structures::Mono::String* defaultFileNameWithoutExtension) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstance", 2);
				return __bnm__method__(defaultAssetFolderPath, defaultFileNameWithoutExtension);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadInstanceIfAssetExists(BNM::Structures::Mono::String* assetPath, BNM::Structures::Mono::String* defaultFileNameWithoutExtension) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadInstanceIfAssetExists", 2);
				return __bnm__method__(assetPath, defaultFileNameWithoutExtension);
			}
			
		};
	}
}
