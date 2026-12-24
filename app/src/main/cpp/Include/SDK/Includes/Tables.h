#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Tables : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Tables", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2/Node<TKey,TValue>[] */
		template <typename T = void*> T _buckets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buckets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2/Node<TKey,TValue>[] */
		void set__buckets(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_buckets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _locks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object[] */
		void set__locks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_locks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _countPerLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_countPerLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set__countPerLock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_countPerLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
