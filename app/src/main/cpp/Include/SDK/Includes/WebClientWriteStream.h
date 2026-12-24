#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WebClientWriteStream : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WebClientWriteStream", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebRequest */
		void set__request(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.WebClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _webClient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webClient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebClient */
		void set__webClient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_webClient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		
	};
}
