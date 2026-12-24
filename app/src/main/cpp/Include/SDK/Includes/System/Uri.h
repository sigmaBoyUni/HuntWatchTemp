#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Uri : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Uri", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeFtp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeFtp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeFtp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeFtp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeGopher() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeGopher");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeGopher(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeGopher");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeHttp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeHttp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeHttp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeHttp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeHttps() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeHttps");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeHttps(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeHttps");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeWs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeWs");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeWs(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeWs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeWss() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeWss");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeWss(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeWss");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeMailto() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeMailto");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeMailto(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeMailto");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeNews() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeNews");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeNews(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeNews");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeNntp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeNntp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeNntp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeNntp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeNetTcp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeNetTcp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeNetTcp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeNetTcp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UriSchemeNetPipe() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriSchemeNetPipe");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UriSchemeNetPipe(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UriSchemeNetPipe");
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T c_Max16BitUtf8SequenceLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_Max16BitUtf8SequenceLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_c_Max16BitUtf8SequenceLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_Max16BitUtf8SequenceLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T c_MaxUriBufferSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_MaxUriBufferSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_c_MaxUriBufferSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_MaxUriBufferSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T c_MaxUriSchemeName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_MaxUriSchemeName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_c_MaxUriSchemeName(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_MaxUriSchemeName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_String() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_String");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_String(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_String");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_originalUnicodeString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_originalUnicodeString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_originalUnicodeString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_originalUnicodeString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Syntax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Syntax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriParser */
		void set_m_Syntax(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Syntax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_DnsSafeHost() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DnsSafeHost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_DnsSafeHost(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DnsSafeHost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Uri/Flags */
		template <typename T = BNM::Types::ulong> T m_Flags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Uri/Flags */
		void set_m_Flags(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Uri/UriInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Info() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Uri/UriInfo */
		void set_m_Info(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_iriParsing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_iriParsing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_iriParsing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_iriParsing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_ConfigInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ConfigInitialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_ConfigInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_ConfigInitialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_ConfigInitializing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ConfigInitializing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_ConfigInitializing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_ConfigInitializing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriIdnScope */
		template <typename T = int> static T s_IdnScope() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IdnScope");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriIdnScope */
		static void set_s_IdnScope(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_IdnScope");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_IriParsing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IriParsing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_IriParsing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_IriParsing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T useDotNetRelativeOrAbsolute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useDotNetRelativeOrAbsolute");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_useDotNetRelativeOrAbsolute(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useDotNetRelativeOrAbsolute");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriKind */
		template <typename T = int> static T DotNetRelativeOrAbsolute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DotNetRelativeOrAbsolute");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriKind */
		static void set_DotNetRelativeOrAbsolute(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DotNetRelativeOrAbsolute");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsWindowsFileSystem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsWindowsFileSystem");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_IsWindowsFileSystem(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsWindowsFileSystem");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_initLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_initLock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_s_initLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_initLock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UriFormat */
		template <typename T = int> static T V1ToStringUnescape() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("V1ToStringUnescape");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UriFormat */
		static void set_V1ToStringUnescape(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("V1ToStringUnescape");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T c_DummyChar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_DummyChar");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		static void set_c_DummyChar(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("c_DummyChar");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T c_EOL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_EOL");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		static void set_c_EOL(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("c_EOL");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HexLowerChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HexLowerChars");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_HexLowerChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HexLowerChars");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _WSchars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_WSchars");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set__WSchars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_WSchars");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsImplicitFile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsImplicitFile", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsUncOrDosPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUncOrDosPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDosPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDosPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsUncPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUncPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Uri/Flags */
		template <typename T = BNM::Types::ulong> T get_HostType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HostType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UriParser */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Syntax() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Syntax", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNotAbsoluteUri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNotAbsoluteUri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IriParsingStatic(BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IriParsingStatic", 1);
			return __bnm__method__(syntax);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowIdn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowIdn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AllowIdnStatic(BNM::IL2CPP::Il2CppObject* syntax, BNM::Types::ulong flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowIdnStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntax, flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsIntranet(BNM::Structures::Mono::String* schemeHost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIntranet", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](schemeHost);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UserDrivenParsing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserDrivenParsing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUserDrivenParsing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserDrivenParsing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T get_SecuredPathIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecuredPathIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NotAny(BNM::Types::ulong flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotAny", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InFact(BNM::Types::ulong flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InFact", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StaticNotAny(BNM::Types::ulong allFlags, BNM::Types::ulong checkFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticNotAny", 2);
			return __bnm__method__(allFlags, checkFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StaticInFact(BNM::Types::ulong allFlags, BNM::Types::ulong checkFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticInFact", 2);
			return __bnm__method__(allFlags, checkFlags);
		}
		/* @brief Orig Type: System.Uri/UriInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureUriInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureUriInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureParseRemaining() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureParseRemaining", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureHostString(bool allowDnsOptimization) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureHostString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allowDnsOptimization);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateUri(System::Uri* baseUri, BNM::Structures::Mono::String* relativeUri, bool dontEscape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUri", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseUri, relativeUri, dontEscape);
		}
		/* @brief Orig Type: System.ParsingError */
		template <typename T = int> static T GetCombinedString(System::Uri* baseUri, BNM::Structures::Mono::String* relativeStr, bool dontEscape, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCombinedString", 4);
			return __bnm__method__(baseUri, relativeStr, dontEscape, result);
		}
		/* @brief Orig Type: System.UriFormatException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetException(int err) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 1);
			return __bnm__method__(err);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_AbsolutePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbsolutePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_PrivateAbsolutePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrivateAbsolutePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_AbsoluteUri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbsoluteUri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_LocalPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Authority() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Authority", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UriHostNameType */
		template <typename T = int> T get_HostNameType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HostNameType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDefaultPort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefaultPort", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsFile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFile", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsLoopback() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLoopback", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_PathAndQuery() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PathAndQuery", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Segments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Segments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsUnc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUnc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Host() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Host", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StaticIsFile(BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticIsFile", 1);
			return __bnm__method__(syntax);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InitializeLock() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InitializeLock", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeUriConfig() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeUriConfig", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetLocalPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Port() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Query() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Query", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Fragment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Fragment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Scheme() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scheme", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_OriginalStringSwitched() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OriginalStringSwitched", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_OriginalString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OriginalString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_DnsSafeHost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DnsSafeHost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_IdnHost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IdnHost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsAbsoluteUri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAbsoluteUri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UserEscaped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserEscaped", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_UserInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UriHostNameType */
		template <typename T = int> static T CheckHostName(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHostName", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsGenDelim(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsGenDelim", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckSchemeName(BNM::Structures::Mono::String* schemeName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSchemeName", 1);
			return __bnm__method__(schemeName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsHexDigit(char character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHexDigit", 1);
			return __bnm__method__(character);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FromHex(char digit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromHex", 1);
			return __bnm__method__(digit);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::Uri* uri1, System::Uri* uri2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(uri1, uri2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::Uri* uri1, System::Uri* uri2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(uri1, uri2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckForColonInFirstPathSegment(BNM::Structures::Mono::String* uriString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForColonInFirstPathSegment", 1);
			return __bnm__method__(uriString);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InternalEscapeString(BNM::Structures::Mono::String* rawString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalEscapeString", 1);
			return __bnm__method__(rawString);
		}
		/* @brief Orig Type: System.ParsingError */
		template <typename T = int> static T ParseScheme(BNM::Structures::Mono::String* uriString, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseScheme", 3);
			return __bnm__method__(uriString, flags, syntax);
		}
		/* @brief Orig Type: System.UriFormatException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseMinimal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMinimal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ParsingError */
		template <typename T = int> T PrivateParseMinimal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateParseMinimal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrivateParseMinimalIri(BNM::Structures::Mono::String* newHost, BNM::Types::ushort idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateParseMinimalIri", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newHost, idx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateUriInfo(BNM::Types::ulong cF) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUriInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cF);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateHostString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHostString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CreateHostStringHelper(BNM::Structures::Mono::String* str, BNM::Types::ushort idx, BNM::Types::ushort end, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* scopeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHostStringHelper", 5);
			return __bnm__method__(str, idx, end, flags, scopeId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetHostViaCustomSyntax() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostViaCustomSyntax", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetParts(int uriParts, int formatAs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParts", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriParts, formatAs);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetEscapedParts(int uriParts) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEscapedParts", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriParts);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetUnescapedParts(int uriParts, int formatAs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnescapedParts", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriParts, formatAs);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReCreateParts(int parts, BNM::Types::ushort nonCanonical, int formatAs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReCreateParts", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parts, nonCanonical, formatAs);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetUriPartsFromUserString(int uriParts) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUriPartsFromUserString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriParts);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ParseRemaining() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseRemaining", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ParseSchemeCheckImplicitFile(void* /*POINTER*/ uriString, BNM::Types::ushort length, int err, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSchemeCheckImplicitFile", 5);
			return __bnm__method__(uriString, length, err, flags, syntax);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckKnownSchemes(void* /*POINTER*/ lptr, BNM::Types::ushort nChars, BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckKnownSchemes", 3);
			return __bnm__method__(lptr, nChars, syntax);
		}
		/* @brief Orig Type: System.ParsingError */
		template <typename T = int> static T CheckSchemeSyntax(void* /*POINTER*/ ptr, BNM::Types::ushort length, BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSchemeSyntax", 3);
			return __bnm__method__(ptr, length, syntax);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T CheckAuthorityHelper(void* /*POINTER*/ pString, BNM::Types::ushort idx, BNM::Types::ushort length, int err, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* syntax, BNM::IL2CPP::Il2CppObject* newHost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAuthorityHelper", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pString, idx, length, err, flags, syntax, newHost);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckAuthorityHelperHandleDnsIri(void* /*POINTER*/ pString, BNM::Types::ushort start, int end, int startInput, bool iriParsing, bool hasUnicode, BNM::IL2CPP::Il2CppObject* syntax, BNM::Structures::Mono::String* userInfoString, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* justNormalized, BNM::IL2CPP::Il2CppObject* newHost, int err) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAuthorityHelperHandleDnsIri", 12);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pString, start, end, startInput, iriParsing, hasUnicode, syntax, userInfoString, flags, justNormalized, newHost, err);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckAuthorityHelperHandleAnyHostIri(void* /*POINTER*/ pString, int startInput, int end, bool iriParsing, bool hasUnicode, BNM::IL2CPP::Il2CppObject* syntax, BNM::Types::ulong flags, BNM::IL2CPP::Il2CppObject* newHost, int err) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAuthorityHelperHandleAnyHostIri", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pString, startInput, end, iriParsing, hasUnicode, syntax, flags, newHost, err);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindEndOfComponent(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject* idx, BNM::Types::ushort end, char delim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEndOfComponent", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, idx, end, delim);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindEndOfComponent_1(void* /*POINTER*/ str, BNM::IL2CPP::Il2CppObject* idx, BNM::Types::ushort end, char delim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEndOfComponent", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, idx, end, delim);
		}
		/* @brief Orig Type: System.Uri/Check */
		template <typename T = int> T CheckCanonical(void* /*POINTER*/ str, BNM::IL2CPP::Il2CppObject* idx, BNM::Types::ushort end, char delim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCanonical", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, idx, end, delim);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCanonicalPath(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::IL2CPP::Il2CppObject* pos, int formatAs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanonicalPath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, pos, formatAs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnescapeOnly(void* /*POINTER*/ pch, int start, BNM::IL2CPP::Il2CppObject* end, char ch1, char ch2, char ch3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeOnly", 6);
			return __bnm__method__(pch, start, end, ch1, ch2, ch3);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Compress(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::Types::ushort start, BNM::IL2CPP::Il2CppObject* destLength, BNM::IL2CPP::Il2CppObject* syntax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compress", 4);
			return __bnm__method__(dest, start, destLength, syntax);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CalculateCaseInsensitiveHashCode(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateCaseInsensitiveHashCode", 1);
			return __bnm__method__(text);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CombineUri(System::Uri* basePart, BNM::Structures::Mono::String* relativePart, int uriFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineUri", 3);
			return __bnm__method__(basePart, relativePart, uriFormat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasAuthority() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasAuthority", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLWS(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLWS", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAsciiLetter(char character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAsciiLetter", 1);
			return __bnm__method__(character);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAsciiLetterOrDigit(char character) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAsciiLetterOrDigit", 1);
			return __bnm__method__(character);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsBidiControlCharacter(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBidiControlCharacter", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T StripBidiControlCharacter(void* /*POINTER*/ strToClean, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripBidiControlCharacter", 3);
			return __bnm__method__(strToClean, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateThis(BNM::Structures::Mono::String* uri, bool dontEscape, int uriKind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateThis", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, dontEscape, uriKind);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeUri(int err, int uriKind, BNM::IL2CPP::Il2CppObject** e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeUri", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](err, uriKind, e);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForConfigLoad(BNM::Structures::Mono::String* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForConfigLoad", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForUnicode(BNM::Structures::Mono::String* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForUnicode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForEscapedUnreserved(BNM::Structures::Mono::String* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForEscapedUnreserved", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryCreate(BNM::Structures::Mono::String* uriString, int uriKind, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCreate", 3);
			return __bnm__method__(uriString, uriKind, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryCreate_1(System::Uri* baseUri, BNM::Structures::Mono::String* relativeUri, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCreate", 3);
			return __bnm__method__(baseUri, relativeUri, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryCreate_2(System::Uri* baseUri, System::Uri* relativeUri, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCreate", 3);
			return __bnm__method__(baseUri, relativeUri, result);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetComponents(int components, int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](components, format);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsWellFormedOriginalString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWellFormedOriginalString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsWellFormedUriString(BNM::Structures::Mono::String* uriString, int uriKind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWellFormedUriString", 2);
			return __bnm__method__(uriString, uriKind);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalIsWellFormedOriginalString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsWellFormedOriginalString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UnescapeDataString(BNM::Structures::Mono::String* stringToUnescape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeDataString", 1);
			return __bnm__method__(stringToUnescape);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EscapeDataString(BNM::Structures::Mono::String* stringToEscape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeDataString", 1);
			return __bnm__method__(stringToEscape);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T EscapeUnescapeIri(BNM::Structures::Mono::String* input, int start, int end, int component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeUnescapeIri", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, start, end, component);
		}
		/* @brief Orig Type: System.Uri */
		template <typename T = System::Uri*> static T CreateHelper(BNM::Structures::Mono::String* uriString, bool dontEscape, int uriKind, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHelper", 4);
			return __bnm__method__(uriString, dontEscape, uriKind, e);
		}
		/* @brief Orig Type: System.Uri */
		template <typename T = System::Uri*> static T ResolveHelper(System::Uri* baseUri, System::Uri* relativeUri, BNM::IL2CPP::Il2CppObject* newUriString, BNM::IL2CPP::Il2CppObject* userEscaped, BNM::IL2CPP::Il2CppObject** e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveHelper", 5);
			return __bnm__method__(baseUri, relativeUri, newUriString, userEscaped, e);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetRelativeSerializationString(int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRelativeSerializationString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetComponentsHelper(int uriComponents, int uriFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsHelper", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriComponents, uriFormat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsBaseOf(System::Uri* uri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBaseOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsBaseOfHelper(System::Uri* uriLink) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBaseOfHelper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriLink);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateThisFromUri(System::Uri* otherUri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateThisFromUri", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherUri);
		}
		
	};
}
