#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class StackTrace : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "StackTrace", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T METHODS_TO_SKIP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("METHODS_TO_SKIP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_METHODS_TO_SKIP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("METHODS_TO_SKIP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T prefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_prefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("prefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.StackFrame[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T frames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.StackFrame[] */
			void set_frames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("frames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.StackTrace[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T captured_traces() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("captured_traces");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.StackTrace[] */
			void set_captured_traces(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("captured_traces");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T debug_info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debug_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_debug_info(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debug_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isAotidSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAotidSet");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_isAotidSet(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAotidSet");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T aotid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aotid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_aotid(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("aotid");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T init_frames(int skipFrames, bool fNeedFileInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("init_frames", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skipFrames, fNeedFileInfo);
			}
			/* @brief Orig Type: System.Diagnostics.StackFrame[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_trace(BNM::IL2CPP::Il2CppObject* e, int skipFrames, bool fNeedFileInfo) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, bool))BNM::GetExternMethod("System.Diagnostics::StackTrace::get_trace");
				return (T)__bnm__method__(e, skipFrames, fNeedFileInfo);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FrameCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrameCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Diagnostics.StackFrame */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFrame(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Diagnostics.StackFrame[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFrames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAotId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAotId", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddFrames(BNM::IL2CPP::Il2CppObject* sb, bool separator, BNM::IL2CPP::Il2CppObject** isAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFrames", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb, separator, isAsync);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetFullNameForStackTrace(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* mi, bool needsNewLine, BNM::IL2CPP::Il2CppObject** skipped, BNM::IL2CPP::Il2CppObject** isAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullNameForStackTrace", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb, mi, needsNewLine, skipped, isAsync);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertAsyncStateMachineMethod(BNM::IL2CPP::Il2CppObject* method, BNM::IL2CPP::Il2CppObject* declaringType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertAsyncStateMachineMethod", 2);
				return __bnm__method__(method, declaringType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_1(int traceFormat) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](traceFormat);
			}
			
		};
	}
}
