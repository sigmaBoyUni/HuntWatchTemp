#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TermInfoDriver : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TermInfoDriver", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32* */
		template <typename T = void* /*POINTER*/> static T native_terminal_size() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_terminal_size");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32* */
		static void set_native_terminal_size(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("native_terminal_size");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T terminal_size() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("terminal_size");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_terminal_size(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("terminal_size");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T locations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locations");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_locations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("locations");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TermInfoReader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T reader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TermInfoReader */
		void set_reader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cursorLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cursorLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cursorLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cursorLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cursorTop() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cursorTop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cursorTop(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cursorTop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T title() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("title");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_title(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("title");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T titleFormat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("titleFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_titleFormat(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("titleFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cursorVisible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cursorVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cursorVisible(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cursorVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T csrVisible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("csrVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_csrVisible(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("csrVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T csrInvisible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("csrInvisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_csrInvisible(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("csrInvisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T clear() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_clear(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("clear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T bell() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bell");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_bell(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("bell");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T term() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("term");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_term(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("term");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.StreamReader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T stdin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stdin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.StreamReader */
		void set_stdin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stdin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.CStreamWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T stdout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stdout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.CStreamWriter */
		void set_stdout(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stdout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T windowWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_windowWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("windowWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T windowHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_windowHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("windowHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T readpos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readpos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_readpos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("readpos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T writepos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writepos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_writepos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("writepos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T keypadXmit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keypadXmit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_keypadXmit(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keypadXmit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T keypadLocal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keypadLocal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_keypadLocal(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keypadLocal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inited() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inited(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T initLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_initLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("initLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T initKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_initKeys(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T origPair() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("origPair");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_origPair(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("origPair");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T origColors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("origColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_origColors(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("origColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T cursorAddress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cursorAddress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_cursorAddress(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cursorAddress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ConsoleColor */
		template <typename T = int> T fgcolor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ConsoleColor */
		void set_fgcolor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T setfgcolor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setfgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_setfgcolor(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("setfgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T setbgcolor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setbgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_setbgcolor(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("setbgcolor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxColors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxColors(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T noGetPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noGetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_noGetPosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("noGetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keymap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keymap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_keymap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keymap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ByteMatcher */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rootmap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rootmap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ByteMatcher */
		void set_rootmap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rootmap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T rl_startx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rl_startx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_rl_startx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rl_startx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T rl_starty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rl_starty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_rl_starty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rl_starty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T control_characters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("control_characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_control_characters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("control_characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _consoleColorToAnsiCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_consoleColorToAnsiCode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set__consoleColorToAnsiCode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_consoleColorToAnsiCode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T echobuf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("echobuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		void set_echobuf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("echobuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T echon() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("echon");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_echon(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("echon");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TryTermInfoDir(BNM::Structures::Mono::String* dir, BNM::Structures::Mono::String* term) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryTermInfoDir", 2);
			return __bnm__method__(dir, term);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SearchTerminfo(BNM::Structures::Mono::String* term) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchTerminfo", 1);
			return __bnm__method__(term);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteConsole(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteConsole", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Initialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Initialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IncrementX() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementX", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteSpecialKey(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSpecialKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteSpecialKey_1(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSpecialKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSpecialKey(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSpecialKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSpecialKey_1(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSpecialKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetCursorPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckWindowDimensions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckWindowDimensions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_WindowHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WindowHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_WindowWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WindowWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddToBuffer(int b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToBuffer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateKeyInfoFromInt(int n, bool alt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateKeyInfoFromInt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n, alt);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetKeyFromBuffer(bool cooked) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyFromBuffer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cooked);
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadKeyInternal(BNM::IL2CPP::Il2CppObject** fresh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKeyInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fresh);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InputPending() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputPending", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueEcho(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEcho", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Echo(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Echo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EchoFlush() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EchoFlush", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** dest, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, index, count);
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadKey(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intercept);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadUntilConditionInternal(bool haltOnNewLine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUntilConditionInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](haltOnNewLine);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorPosition(int left, int top) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, top);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateKeyMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateKeyMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitKeys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitKeys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddStringMapping(int s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStringMapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		
	};
}
