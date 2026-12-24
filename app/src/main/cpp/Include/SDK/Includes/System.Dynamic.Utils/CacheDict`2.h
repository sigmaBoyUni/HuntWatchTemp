#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Dynamic {
		namespace Utils {
			class CacheDict$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Dynamic.Utils", "CacheDict`2", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Dynamic.Utils.CacheDict`2/Entry<TKey,TValue>[] */
				template <typename T = void*> T _entries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Dynamic.Utils.CacheDict`2/Entry<TKey,TValue>[] */
				void set__entries(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AlignSize(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignSize", 1);
					return __bnm__method__(size);
				}
				
			};
		}
	}
}
