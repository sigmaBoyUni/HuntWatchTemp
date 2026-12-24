#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UriParser : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UriParser", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T SchemeOnlyFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SchemeOnlyFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_SchemeOnlyFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SchemeOnlyFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.UriParser> */
		template <typename T = void* /*GENERICTYPE*/> static T m_Table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.UriParser> */
		static void set_m_Table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.UriParser> */
		template <typename T = void* /*GENERICTYPE*/> static T m_TempTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TempTable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.UriParser> */
		static void set_m_TempTable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TempTable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> T m_Flags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		void set_m_Flags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> T m_UpdatableFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdatableFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		void set_m_UpdatableFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdatableFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_UpdatableFlagsUsed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdatableFlagsUsed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_UpdatableFlagsUsed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UpdatableFlagsUsed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T c_UpdatableFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_UpdatableFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_c_UpdatableFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_UpdatableFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Port() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Port");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Port(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Port");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Scheme() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scheme");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Scheme(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Scheme");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NoDefaultPort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoDefaultPort");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NoDefaultPort(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NoDefaultPort");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T c_InitialTableSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_InitialTableSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_c_InitialTableSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_InitialTableSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T HttpUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_HttpUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("HttpUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T HttpsUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpsUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_HttpsUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("HttpsUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T WsUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WsUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_WsUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("WsUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T WssUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WssUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_WssUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("WssUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T FtpUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FtpUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_FtpUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("FtpUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T FileUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FileUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_FileUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("FileUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T GopherUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GopherUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_GopherUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("GopherUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T NntpUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NntpUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_NntpUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("NntpUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T NewsUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewsUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_NewsUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("NewsUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T MailToUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MailToUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_MailToUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("MailToUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T UuidUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UuidUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_UuidUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("UuidUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T TelnetUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TelnetUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_TelnetUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("TelnetUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T LdapUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LdapUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_LdapUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("LdapUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T NetTcpUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetTcpUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_NetTcpUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("NetTcpUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T NetPipeUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetPipeUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_NetPipeUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("NetPipeUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T VsMacrosUri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VsMacrosUri");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		static void set_VsMacrosUri(System::UriParser* value) {
			static BNM::Field<System::UriParser*> __bnm__field__ = StaticClass().GetField("VsMacrosUri");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser/UriQuirksVersion */
		template <typename T = int> static T s_QuirksVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_QuirksVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser/UriQuirksVersion */
		static void set_s_QuirksVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_QuirksVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T c_MaxCapacity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_MaxCapacity");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_c_MaxCapacity(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_MaxCapacity");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T UnknownV1SyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnknownV1SyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_UnknownV1SyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UnknownV1SyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T HttpSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_HttpSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HttpSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T FtpSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FtpSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_FtpSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FtpSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T FileSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FileSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_FileSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FileSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T VsmacrosSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VsmacrosSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_VsmacrosSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VsmacrosSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T GopherSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GopherSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_GopherSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GopherSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T NewsSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewsSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_NewsSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NewsSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T NntpSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NntpSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_NntpSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NntpSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T TelnetSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TelnetSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_TelnetSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TelnetSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T LdapSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LdapSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_LdapSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LdapSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T MailtoSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MailtoSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_MailtoSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MailtoSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T NetPipeSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetPipeSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_NetPipeSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NetPipeSyntaxFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> static T NetTcpSyntaxFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetTcpSyntaxFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriSyntaxFlags */
		static void set_NetTcpSyntaxFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NetTcpSyntaxFlags");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_SchemeName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SchemeName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_DefaultPort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultPort", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> T OnNewUri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNewUri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeAndValidate(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject** parsingError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeAndValidate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, parsingError);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Resolve(BNM::IL2CPP::Il2CppObject* baseUri, BNM::IL2CPP::Il2CppObject* relativeUri, BNM::IL2CPP::Il2CppObject** parsingError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseUri, relativeUri, parsingError);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsBaseOf(BNM::IL2CPP::Il2CppObject* baseUri, BNM::IL2CPP::Il2CppObject* relativeUri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBaseOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseUri, relativeUri);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetComponents(BNM::IL2CPP::Il2CppObject* uri, int components, int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, components, format);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsWellFormedOriginalString(BNM::IL2CPP::Il2CppObject* uri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWellFormedOriginalString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_ShouldUseLegacyV2Quirks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUseLegacyV2Quirks", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UriSyntaxFlags */
		template <typename T = int> T get_Flags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NotAny(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotAny", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InFact(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InFact", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsAllSet(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAllSet", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsFullMatch(int flags, int expected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFullMatch", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags, expected);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T FindOrFetchAsUnknownV1Syntax(BNM::Structures::Mono::String* lwrCaseScheme) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrFetchAsUnknownV1Syntax", 1);
			return __bnm__method__(lwrCaseScheme);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> static T GetSyntax(BNM::Structures::Mono::String* lwrCaseScheme) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSyntax", 1);
			return __bnm__method__(lwrCaseScheme);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSimple() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSimple", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = System::UriParser*> T InternalOnNewUri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnNewUri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalValidate(BNM::IL2CPP::Il2CppObject* thisUri, BNM::IL2CPP::Il2CppObject** parsingError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalValidate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisUri, parsingError);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T InternalResolve(BNM::IL2CPP::Il2CppObject* thisBaseUri, BNM::IL2CPP::Il2CppObject* uriLink, BNM::IL2CPP::Il2CppObject** parsingError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalResolve", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisBaseUri, uriLink, parsingError);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalIsBaseOf(BNM::IL2CPP::Il2CppObject* thisBaseUri, BNM::IL2CPP::Il2CppObject* uriLink) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsBaseOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisBaseUri, uriLink);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T InternalGetComponents(BNM::IL2CPP::Il2CppObject* thisUri, int uriComponents, int uriFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetComponents", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisUri, uriComponents, uriFormat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalIsWellFormedOriginalString(BNM::IL2CPP::Il2CppObject* thisUri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsWellFormedOriginalString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisUri);
		}
		
	};
}
