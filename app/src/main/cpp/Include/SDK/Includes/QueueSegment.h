#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class QueueSegment : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "QueueSegment", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.IThreadPoolWorkItem[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.IThreadPoolWorkItem[] */
		void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T indexes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_indexes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indexes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
		template <typename T = GlobalNamespace::QueueSegment*> T Next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
		void set_Next(GlobalNamespace::QueueSegment* value) {
			static BNM::Field<GlobalNamespace::QueueSegment*> __bnm__field__ = StaticClass().GetField("Next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetIndexes(BNM::IL2CPP::Il2CppObject** upper, BNM::IL2CPP::Il2CppObject** lower) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](upper, lower);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompareExchangeIndexes(BNM::IL2CPP::Il2CppObject* prevUpper, int newUpper, BNM::IL2CPP::Il2CppObject* prevLower, int newLower) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareExchangeIndexes", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevUpper, newUpper, prevLower, newLower);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsUsedUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUsedUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryEnqueue(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryDequeue(BNM::IL2CPP::Il2CppObject** node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDequeue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
