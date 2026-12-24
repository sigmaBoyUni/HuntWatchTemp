#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class UriScheme

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "UriScheme", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T File() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("File");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_File(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("File");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Ftp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ftp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Ftp(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Ftp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Gopher() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gopher");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Gopher(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Gopher");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Http() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Http");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Http(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Http");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Https() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Https");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Https(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Https");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T News() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("News");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_News(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("News");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NetPipe() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetPipe");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NetPipe(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NetPipe");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NetTcp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetTcp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NetTcp(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NetTcp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Nntp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nntp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Nntp(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Nntp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Mailto() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mailto");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Mailto(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Mailto");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Ws() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ws");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Ws(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Ws");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Wss() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Wss");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Wss(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Wss");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SchemeDelimiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SchemeDelimiter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SchemeDelimiter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SchemeDelimiter");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
