#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class AudioUtil

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "AudioUtil", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Resample(void* src, void* dst, int dstCount, int channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resample", 4);
				return __bnm__method__(src, dst, dstCount, channels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Resample_1(void* src, int srcOffset, int srcCount, void* dst, int dstOffset, int dstCount, int channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resample", 7);
				return __bnm__method__(src, srcOffset, srcCount, dst, dstOffset, dstCount, channels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Resample_2(void* src, int srcOffset, int srcCount, int srcChannels, void* dst, int dstOffset, int dstCount, int dstChannels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resample", 8);
				return __bnm__method__(src, srcOffset, srcCount, srcChannels, dst, dstOffset, dstCount, dstChannels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResampleAndConvert(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dst, int dstCount, int channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResampleAndConvert", 4);
				return __bnm__method__(src, dst, dstCount, channels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResampleAndConvert_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dst, int dstCount, int channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResampleAndConvert", 4);
				return __bnm__method__(src, dst, dstCount, channels);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Convert(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dst, int dstCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 3);
				return __bnm__method__(src, dst, dstCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Convert_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dst, int dstCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 3);
				return __bnm__method__(src, dst, dstCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ForceToStereo(void* src, void* dst, int srcChannels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceToStereo", 3);
				return __bnm__method__(src, dst, srcChannels);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T tostr(void* x, int lim) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tostr", 2);
				return __bnm__method__(x, lim);
			}
			
		};
	}
}
