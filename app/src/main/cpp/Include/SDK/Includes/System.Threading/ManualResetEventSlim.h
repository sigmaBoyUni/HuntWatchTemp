#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ManualResetEventSlim : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ManualResetEventSlim", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DEFAULT_SPIN_SP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_SPIN_SP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DEFAULT_SPIN_SP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_SPIN_SP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_lock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_lock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_lock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_eventObj() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_eventObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			void set_m_eventObj(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_eventObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_combinedState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_combinedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_combinedState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_combinedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SignalledState_BitMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SignalledState_BitMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SignalledState_BitMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SignalledState_BitMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SignalledState_ShiftCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SignalledState_ShiftCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SignalledState_ShiftCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SignalledState_ShiftCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Dispose_BitMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Dispose_BitMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Dispose_BitMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Dispose_BitMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SpinCountState_BitMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpinCountState_BitMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SpinCountState_BitMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpinCountState_BitMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SpinCountState_ShiftCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpinCountState_ShiftCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SpinCountState_ShiftCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpinCountState_ShiftCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SpinCountState_MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpinCountState_MaxValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SpinCountState_MaxValue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpinCountState_MaxValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumWaitersState_BitMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumWaitersState_BitMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NumWaitersState_BitMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumWaitersState_BitMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumWaitersState_ShiftCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumWaitersState_ShiftCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NumWaitersState_ShiftCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumWaitersState_ShiftCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumWaitersState_MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumWaitersState_MaxValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NumWaitersState_MaxValue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumWaitersState_MaxValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T s_cancellationTokenCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cancellationTokenCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Object> */
			static void set_s_cancellationTokenCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cancellationTokenCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WaitHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WaitHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsSet(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_SpinCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpinCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SpinCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SpinCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Waiters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Waiters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Waiters(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Waiters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(bool initialState, int spinCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initialState, spinCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureLockObjectCreated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureLockObjectCreated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T LazyInitializeEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LazyInitializeEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set_1(bool duringCancellation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](duringCancellation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Wait() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Wait_1(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CancellationTokenCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancellationTokenCallback", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateStateAtomically(int newBits, int updateBitsMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStateAtomically", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newBits, updateBitsMask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ExtractStatePortionAndShiftRight(int state, int mask, int rightBitShiftCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractStatePortionAndShiftRight", 3);
				return __bnm__method__(state, mask, rightBitShiftCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ExtractStatePortion(int state, int mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractStatePortion", 2);
				return __bnm__method__(state, mask);
			}
			
		};
	}
}
