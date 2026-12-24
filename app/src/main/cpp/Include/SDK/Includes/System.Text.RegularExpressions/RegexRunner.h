#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexRunner : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexRunner", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtextbeg() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtextbeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtextbeg(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtextbeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtextend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtextend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtextend(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtextend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtextstart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtextstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtextstart(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtextstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T runtext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_runtext(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("runtext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtextpos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtextpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtextpos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtextpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T runtrack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtrack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_runtrack(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("runtrack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtrackpos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtrackpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtrackpos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtrackpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T runstack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runstack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_runstack(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("runstack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runstackpos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runstackpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runstackpos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runstackpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T runcrawl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runcrawl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_runcrawl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("runcrawl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runcrawlpos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runcrawlpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runcrawlpos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runcrawlpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runtrackcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtrackcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runtrackcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runtrackcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T runmatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runmatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Match */
				void set_runmatch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runmatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T runregex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runregex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				void set_runregex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runregex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _timeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__timeout(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_timeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ignoreTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ignoreTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ignoreTimeout(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ignoreTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _timeoutOccursAt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeoutOccursAt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__timeoutOccursAt(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_timeoutOccursAt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TimeoutCheckFrequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TimeoutCheckFrequency");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TimeoutCheckFrequency(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TimeoutCheckFrequency");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _timeoutChecksToSkip() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeoutChecksToSkip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__timeoutChecksToSkip(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_timeoutChecksToSkip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Scan(BNM::IL2CPP::Il2CppObject* regex, BNM::Structures::Mono::String* text, int textbeg, int textend, int textstart, int prevlen, bool quick, BNM::IL2CPP::Il2CppObject* timeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scan", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regex, text, textbeg, textend, textstart, prevlen, quick, timeout);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartTimeoutWatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTimeoutWatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoCheckTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoCheckTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Go() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Go", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FindFirstChar() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstChar", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitTrackCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTrackCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitMatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitMatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TidyMatch(bool quick) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TidyMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](quick);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnsureStorage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureStorage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsBoundary(int index, int startpos, int endpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBoundary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, startpos, endpos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsECMABoundary(int index, int startpos, int endpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsECMABoundary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, startpos, endpos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoubleTrack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleTrack", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoubleStack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleStack", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoubleCrawl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleCrawl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Crawl(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Crawl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Popcrawl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Popcrawl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Crawlpos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Crawlpos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Capture(int capnum, int start, int end) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Capture", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capnum, start, end);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TransferCapture(int capnum, int uncapnum, int start, int end) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferCapture", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capnum, uncapnum, start, end);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Uncapture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Uncapture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatched(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatched", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchIndex(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchLength(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				
			};
		}
	}
}
