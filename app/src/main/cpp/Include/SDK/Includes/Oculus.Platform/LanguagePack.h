#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class LanguagePack

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "LanguagePack", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetDetails> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrent", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T SetCurrent(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrent", 1);
				return __bnm__method__(tag);
			}
			
		};
	}
}
