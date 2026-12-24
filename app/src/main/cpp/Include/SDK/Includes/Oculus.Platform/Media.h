#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Media

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Media", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ShareMediaResult> */
			template <typename T = void* /*GENERICTYPE*/> static T ShareToFacebook(BNM::Structures::Mono::String* postTextSuggestion, BNM::Structures::Mono::String* filePath, int contentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareToFacebook", 3);
				return __bnm__method__(postTextSuggestion, filePath, contentType);
			}
			
		};
	}
}
