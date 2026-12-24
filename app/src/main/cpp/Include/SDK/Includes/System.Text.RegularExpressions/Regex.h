#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class Regex : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "Regex", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CacheDictionarySwitchLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CacheDictionarySwitchLimit");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CacheDictionarySwitchLimit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CacheDictionarySwitchLimit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_cacheSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cacheSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_cacheSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_cacheSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Text.RegularExpressions.Regex/CachedCodeEntryKey,System.Text.RegularExpressions.Regex/CachedCodeEntry> */
				template <typename T = void* /*GENERICTYPE*/> static T s_cache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Text.RegularExpressions.Regex/CachedCodeEntryKey,System.Text.RegularExpressions.Regex/CachedCodeEntry> */
				static void set_s_cache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cache");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_cacheCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cacheCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_cacheCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_cacheCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_cacheFirst() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cacheFirst");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				static void set_s_cacheFirst(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_cacheFirst");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_cacheLast() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cacheLast");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				static void set_s_cacheLast(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_cacheLast");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_maximumMatchTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_maximumMatchTimeout");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.TimeSpan */
				static void set_s_maximumMatchTimeout(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_maximumMatchTimeout");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DefaultMatchTimeout_ConfigKeyName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultMatchTimeout_ConfigKeyName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_DefaultMatchTimeout_ConfigKeyName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultMatchTimeout_ConfigKeyName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultMatchTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultMatchTimeout");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.TimeSpan */
				static void set_s_defaultMatchTimeout(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultMatchTimeout");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InfiniteMatchTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfiniteMatchTimeout");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.TimeSpan */
				static void set_InfiniteMatchTimeout(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InfiniteMatchTimeout");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T internalMatchTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalMatchTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.TimeSpan */
				void set_internalMatchTimeout(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("internalMatchTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxOptionShift() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxOptionShift");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxOptionShift(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxOptionShift");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T pattern() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_pattern(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexOptions */
				template <typename T = int> T roptions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexOptions */
				void set_roptions(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("roptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexRunnerFactory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T factory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("factory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexRunnerFactory */
				void set_factory(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("factory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T caps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set_caps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T capnames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capnames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set_capnames(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("capnames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T capslist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capslist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_capslist(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("capslist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T capsize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_capsize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("capsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.ExclusiveReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _runnerref() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runnerref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.ExclusiveReference */
				void set__runnerref(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_runnerref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.WeakReference`1<System.Text.RegularExpressions.RegexReplacement> */
				template <typename T = void* /*GENERICTYPE*/> T _replref() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_replref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.WeakReference`1<System.Text.RegularExpressions.RegexReplacement> */
				void set__replref(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_replref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexCode */
				void set__code(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _refsInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_refsInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__refsInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_refsInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCachedCode(BNM::IL2CPP::Il2CppObject* key, bool isToAdd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedCode", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, isToAdd);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCachedCodeEntryInternal(BNM::IL2CPP::Il2CppObject* key, bool isToAdd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedCodeEntryInternal", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, isToAdd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FillCacheDictionary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCacheDictionary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetCacheValue(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject** entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCacheValue", 2);
					return __bnm__method__(key, entry);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetCacheValueSmall(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject** entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCacheValueSmall", 2);
					return __bnm__method__(key, entry);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex/CachedCodeEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LookupCachedAndPromote(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookupCachedAndPromote", 1);
					return __bnm__method__(key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMatch(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 2);
					return __bnm__method__(input, pattern);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMatch_1(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, int options, BNM::IL2CPP::Il2CppObject* matchTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 4);
					return __bnm__method__(input, pattern, options, matchTimeout);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatch_2(BNM::Structures::Mono::String* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatch_3(BNM::Structures::Mono::String* input, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, startat);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Match(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 2);
					return __bnm__method__(input, pattern);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Match_1(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, int options, BNM::IL2CPP::Il2CppObject* matchTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 4);
					return __bnm__method__(input, pattern, options, matchTimeout);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Match_2(BNM::Structures::Mono::String* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Match_3(BNM::Structures::Mono::String* input, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, startat);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, BNM::Structures::Mono::String* replacement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 3);
					return __bnm__method__(input, pattern, replacement);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace_1(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, BNM::Structures::Mono::String* replacement, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
					return __bnm__method__(input, pattern, replacement, options);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace_2(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, BNM::Structures::Mono::String* replacement, int options, BNM::IL2CPP::Il2CppObject* matchTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 5);
					return __bnm__method__(input, pattern, replacement, options, matchTimeout);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace_3(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* replacement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, replacement);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace_4(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* replacement, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, replacement, count);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace_5(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* replacement, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, replacement, count, startat);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace_6(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, BNM::IL2CPP::Il2CppObject* evaluator, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
					return __bnm__method__(input, pattern, evaluator, options);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace_7(BNM::Structures::Mono::String* input, BNM::Structures::Mono::String* pattern, BNM::IL2CPP::Il2CppObject* evaluator, int options, BNM::IL2CPP::Il2CppObject* matchTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 5);
					return __bnm__method__(input, pattern, evaluator, options, matchTimeout);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace_8(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject* evaluator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, evaluator);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace_9(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject* evaluator, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, evaluator, count, startat);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Replace_10(BNM::IL2CPP::Il2CppObject* evaluator, System::Text::RegularExpressions::Regex* regex, BNM::Structures::Mono::String* input, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 5);
					return __bnm__method__(evaluator, regex, input, count, startat);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split(BNM::Structures::Mono::String* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split_1(BNM::Structures::Mono::String* input, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, count, startat);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Split_2(System::Text::RegularExpressions::Regex* regex, BNM::Structures::Mono::String* input, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 4);
					return __bnm__method__(regex, input, count, startat);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ValidateMatchTimeout(BNM::IL2CPP::Il2CppObject* matchTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateMatchTimeout", 1);
					return __bnm__method__(matchTimeout);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitDefaultMatchTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDefaultMatchTimeout", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* si, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](si, context);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RightToLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightToLeft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GroupNameFromNumber(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupNameFromNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GroupNumberFromName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupNumberFromName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeReferences() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeReferences", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Run(bool quick, int prevlen, BNM::Structures::Mono::String* input, int beginning, int length, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](quick, prevlen, input, beginning, length, startat);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionR() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionR", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionInvariant() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionInvariant", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
