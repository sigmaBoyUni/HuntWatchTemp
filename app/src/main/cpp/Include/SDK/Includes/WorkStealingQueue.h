#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WorkStealingQueue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WorkStealingQueue", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.IThreadPoolWorkItem[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_array() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.IThreadPoolWorkItem[] */
		void set_m_array(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_mask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_headIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_headIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_headIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_headIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_tailIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tailIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_tailIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_tailIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.SpinLock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_foreignLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_foreignLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.SpinLock */
		void set_m_foreignLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_foreignLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocalPush(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalPush", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LocalFindAndPop(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalFindAndPop", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LocalPop(BNM::IL2CPP::Il2CppObject** obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalPop", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TrySteal(BNM::IL2CPP::Il2CppObject** obj, BNM::IL2CPP::Il2CppObject* missedSteal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySteal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, missedSteal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TrySteal_1(BNM::IL2CPP::Il2CppObject** obj, BNM::IL2CPP::Il2CppObject* missedSteal, int millisecondsTimeout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySteal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, missedSteal, millisecondsTimeout);
		}
		
	};
}
