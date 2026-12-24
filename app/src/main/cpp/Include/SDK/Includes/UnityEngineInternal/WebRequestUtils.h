#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	class WebRequestUtils

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngineInternal", "WebRequestUtils", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
		}
		
		/* @brief Orig Type: System.Text.RegularExpressions.Regex */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T domainRegex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("domainRegex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.RegularExpressions.Regex */
		static void set_domainRegex(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("domainRegex");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T RedirectTo(BNM::Structures::Mono::String* baseUri, BNM::Structures::Mono::String* redirectUri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RedirectTo", 2);
			return __bnm__method__(baseUri, redirectUri);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MakeInitialUrl(BNM::Structures::Mono::String* targetUrl, BNM::Structures::Mono::String* localUrl) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeInitialUrl", 2);
			return __bnm__method__(targetUrl, localUrl);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MakeUriString(BNM::IL2CPP::Il2CppObject* targetUri, BNM::Structures::Mono::String* targetUrl, bool prependProtocol) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeUriString", 3);
			return __bnm__method__(targetUri, targetUrl, prependProtocol);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T URLDecode(BNM::Structures::Mono::String* encoded) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("URLDecode", 1);
			return __bnm__method__(encoded);
		}
		
	};
}
