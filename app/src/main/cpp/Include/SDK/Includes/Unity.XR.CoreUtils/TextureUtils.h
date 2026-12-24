#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class TextureUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "TextureUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RenderTextureToTexture2D(BNM::IL2CPP::Il2CppObject* renderTexture, BNM::IL2CPP::Il2CppObject* texture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderTextureToTexture2D", 2);
					return __bnm__method__(renderTexture, texture);
				}
				
			};
		}
	}
}
