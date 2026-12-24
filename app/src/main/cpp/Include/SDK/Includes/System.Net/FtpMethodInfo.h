#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FtpMethodInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FtpMethodInfo", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Method() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Method");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Method(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Method");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpOperation */
			template <typename T = int> T Operation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Operation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpOperation */
			void set_Operation(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Operation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpMethodFlags */
			template <typename T = int> T Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpMethodFlags */
			void set_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HttpCommand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpCommand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_HttpCommand(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HttpCommand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpMethodInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_knownMethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_knownMethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpMethodInfo[] */
			static void set_s_knownMethodInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_knownMethodInfo");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasFlag(int flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasFlag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCommandOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCommandOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsUpload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUpload", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDownload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDownload", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldParseForResponseUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldParseForResponseUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.FtpMethodInfo */
			template <typename T = System::Net::FtpMethodInfo*> static T GetMethodInfo(BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodInfo", 1);
				return __bnm__method__(method);
			}
			
		};
	}
}
