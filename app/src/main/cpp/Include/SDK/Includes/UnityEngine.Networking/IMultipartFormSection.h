#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class IMultipartFormSection
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "IMultipartFormSection", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_sectionName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sectionName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_sectionData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sectionData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_fileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_contentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
