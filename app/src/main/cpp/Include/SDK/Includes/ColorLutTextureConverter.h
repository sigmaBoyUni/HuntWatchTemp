#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ColorLutTextureConverter

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ColorLutTextureConverter", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TextureToColorByteMap(BNM::IL2CPP::Il2CppObject* lut, int channelCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, bool flipY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TextureToColorByteMap", 4);
			return __bnm__method__(lut, channelCount, target, flipY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MapColorValues(BNM::IL2CPP::Il2CppObject* settings, void* /*GENERICTYPE*/ source, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapColorValues", 3);
			return __bnm__method__(settings, source, target);
		}
		/* @brief Orig Type: OVRPassthroughColorLut/ColorLutTextureConverter/TextureSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextureSettings(BNM::IL2CPP::Il2CppObject* lut, int channelCount, bool flipY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureSettings", 3);
			return __bnm__method__(lut, channelCount, flipY);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetTextureLayout(int width, int height, BNM::IL2CPP::Il2CppObject** resolution, BNM::IL2CPP::Il2CppObject** slicesPerRow, BNM::IL2CPP::Il2CppObject** errorMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTextureLayout", 5);
			return __bnm__method__(width, height, resolution, slicesPerRow, errorMessage);
		}
		
	};
}
