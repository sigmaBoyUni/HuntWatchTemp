#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerHTTP

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerHTTP", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.HTTPRequestHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHTTPRequest(int eHTTPRequestMethod, BNM::Structures::Mono::String* pchAbsoluteURL) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHTTPRequest", 2);
			return __bnm__method__(eHTTPRequestMethod, pchAbsoluteURL);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestContextValue(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::ulong ulContextValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestContextValue", 2);
			return __bnm__method__(hRequest, ulContextValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestNetworkActivityTimeout(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint unTimeoutSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestNetworkActivityTimeout", 2);
			return __bnm__method__(hRequest, unTimeoutSeconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestHeaderValue(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchHeaderName, BNM::Structures::Mono::String* pchHeaderValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestHeaderValue", 3);
			return __bnm__method__(hRequest, pchHeaderName, pchHeaderValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestGetOrPostParameter(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchParamName, BNM::Structures::Mono::String* pchParamValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestGetOrPostParameter", 3);
			return __bnm__method__(hRequest, pchParamName, pchParamValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendHTTPRequest(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pCallHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHTTPRequest", 2);
			return __bnm__method__(hRequest, pCallHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendHTTPRequestAndStreamResponse(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pCallHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHTTPRequestAndStreamResponse", 2);
			return __bnm__method__(hRequest, pCallHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DeferHTTPRequest(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeferHTTPRequest", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PrioritizeHTTPRequest(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrioritizeHTTPRequest", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPResponseHeaderSize(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchHeaderName, BNM::IL2CPP::Il2CppObject** unResponseHeaderSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPResponseHeaderSize", 3);
			return __bnm__method__(hRequest, pchHeaderName, unResponseHeaderSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPResponseHeaderValue(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchHeaderName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pHeaderValueBuffer, BNM::Types::uint unBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPResponseHeaderValue", 4);
			return __bnm__method__(hRequest, pchHeaderName, pHeaderValueBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPResponseBodySize(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** unBodySize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPResponseBodySize", 2);
			return __bnm__method__(hRequest, unBodySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPResponseBodyData(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBodyDataBuffer, BNM::Types::uint unBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPResponseBodyData", 3);
			return __bnm__method__(hRequest, pBodyDataBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPStreamingResponseBodyData(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint cOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBodyDataBuffer, BNM::Types::uint unBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPStreamingResponseBodyData", 4);
			return __bnm__method__(hRequest, cOffset, pBodyDataBuffer, unBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReleaseHTTPRequest(BNM::IL2CPP::Il2CppObject* hRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHTTPRequest", 1);
			return __bnm__method__(hRequest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPDownloadProgressPct(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pflPercentOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPDownloadProgressPct", 2);
			return __bnm__method__(hRequest, pflPercentOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestRawPostBody(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchContentType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pubBody, BNM::Types::uint unBodyLen) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestRawPostBody", 4);
			return __bnm__method__(hRequest, pchContentType, pubBody, unBodyLen);
		}
		/* @brief Orig Type: Steamworks.HTTPCookieContainerHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCookieContainer(bool bAllowResponsesToModify) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCookieContainer", 1);
			return __bnm__method__(bAllowResponsesToModify);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReleaseCookieContainer(BNM::IL2CPP::Il2CppObject* hCookieContainer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCookieContainer", 1);
			return __bnm__method__(hCookieContainer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetCookie(BNM::IL2CPP::Il2CppObject* hCookieContainer, BNM::Structures::Mono::String* pchHost, BNM::Structures::Mono::String* pchUrl, BNM::Structures::Mono::String* pchCookie) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCookie", 4);
			return __bnm__method__(hCookieContainer, pchHost, pchUrl, pchCookie);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestCookieContainer(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject* hCookieContainer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestCookieContainer", 2);
			return __bnm__method__(hRequest, hCookieContainer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestUserAgentInfo(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Structures::Mono::String* pchUserAgentInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestUserAgentInfo", 2);
			return __bnm__method__(hRequest, pchUserAgentInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestRequiresVerifiedCertificate(BNM::IL2CPP::Il2CppObject* hRequest, bool bRequireVerifiedCertificate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestRequiresVerifiedCertificate", 2);
			return __bnm__method__(hRequest, bRequireVerifiedCertificate);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHTTPRequestAbsoluteTimeoutMS(BNM::IL2CPP::Il2CppObject* hRequest, BNM::Types::uint unMilliseconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHTTPRequestAbsoluteTimeoutMS", 2);
			return __bnm__method__(hRequest, unMilliseconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHTTPRequestWasTimedOut(BNM::IL2CPP::Il2CppObject* hRequest, BNM::IL2CPP::Il2CppObject** pbWasTimedOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTTPRequestWasTimedOut", 2);
			return __bnm__method__(hRequest, pbWasTimedOut);
		}
		
	};
}
