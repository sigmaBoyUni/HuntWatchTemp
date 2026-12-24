#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class FileStreamAsyncResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileStreamAsyncResult", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T completed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_completed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("completed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T wh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			void set_wh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			void set_cb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T completedSynch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completedSynch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_completedSynch(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("completedSynch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T OriginalCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OriginalCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_OriginalCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OriginalCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T BytesRead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BytesRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_BytesRead(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BytesRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T realcb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("realcb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			void set_realcb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("realcb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CBWrapper(BNM::IL2CPP::Il2CppObject* ares) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CBWrapper", 1);
				return __bnm__method__(ares);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CompletedSynchronously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedSynchronously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncWaitHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncWaitHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
