#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class BufferedReadStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "BufferedReadStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.BufferOffsetSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T readBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BufferOffsetSize */
			void set_readBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("readBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ProcessReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, cancellationToken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadFromBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadFromBuffer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, result);
			}
			
		};
	}
}
