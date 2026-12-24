#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MemoryChunk : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MemoryChunk", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _freeOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_freeOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__freeOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_freeOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.ChunkedMemoryStream/MemoryChunk */
		template <typename T = GlobalNamespace::MemoryChunk*> T _next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.ChunkedMemoryStream/MemoryChunk */
		void set__next(GlobalNamespace::MemoryChunk* value) {
			static BNM::Field<GlobalNamespace::MemoryChunk*> __bnm__field__ = StaticClass().GetField("_next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
