#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ColorUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ColorUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoTryParseHtmlColor(BNM::Structures::Mono::String* htmlString, BNM::IL2CPP::Il2CppObject** color) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::ColorUtility::DoTryParseHtmlColor");
			return (T)__bnm__method__(htmlString, color);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseHtmlString(BNM::Structures::Mono::String* htmlString, BNM::IL2CPP::Il2CppObject** color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseHtmlString", 2);
			return __bnm__method__(htmlString, color);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToHtmlStringRGBA(BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHtmlStringRGBA", 1);
			return __bnm__method__(color);
		}
		
	};
}
