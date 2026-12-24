#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class StackFrame : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "StackFrame", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T OFFSET_UNKNOWN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OFFSET_UNKNOWN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_OFFSET_UNKNOWN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OFFSET_UNKNOWN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ilOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ilOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ilOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ilOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nativeOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nativeOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nativeOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T methodAddress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("methodAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_methodAddress(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("methodAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T methodIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("methodIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_methodIndex(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("methodIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T methodBase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("methodBase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodBase */
			void set_methodBase(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("methodBase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T fileName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_fileName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lineNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lineNumber(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lineNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T columnNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("columnNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_columnNumber(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("columnNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T internalMethodName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalMethodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_internalMethodName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("internalMethodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_frame_info(int skip, bool needFileInfo, BNM::IL2CPP::Il2CppObject** method, BNM::IL2CPP::Il2CppObject** iloffset, BNM::IL2CPP::Il2CppObject** native_offset, BNM::IL2CPP::Il2CppObject** file, BNM::IL2CPP::Il2CppObject** line, BNM::IL2CPP::Il2CppObject** column) {
				static auto __bnm__method__ = (T(*)(int, bool, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Diagnostics::StackFrame::get_frame_info");
				return (T)__bnm__method__(skip, needFileInfo, method, iloffset, native_offset, file, line, column);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetFileLineNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileLineNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetFileColumnNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileColumnNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSecureFileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecureFileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetILOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetILOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNativeOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T GetMethodAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetMethodIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetInternalMethodName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInternalMethodName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
