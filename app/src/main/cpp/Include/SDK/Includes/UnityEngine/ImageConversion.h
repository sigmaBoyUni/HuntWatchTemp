#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ImageConversion

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ImageConversion", BNM::Image("UnityEngine.ImageConversionModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EncodeToPNG(BNM::IL2CPP::Il2CppObject* tex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ImageConversion::EncodeToPNG");
			return (T)__bnm__method__(tex);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EncodeToJPG(BNM::IL2CPP::Il2CppObject* tex, int quality) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::ImageConversion::EncodeToJPG");
			return (T)__bnm__method__(tex, quality);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EncodeToJPG_1(BNM::IL2CPP::Il2CppObject* tex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeToJPG", 1);
			return __bnm__method__(tex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LoadImage(BNM::IL2CPP::Il2CppObject* tex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, bool markNonReadable) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, bool))BNM::GetExternMethod("UnityEngine::ImageConversion::LoadImage");
			return (T)__bnm__method__(tex, data, markNonReadable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LoadImage_1(BNM::IL2CPP::Il2CppObject* tex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadImage", 2);
			return __bnm__method__(tex, data);
		}
		
	};
}
