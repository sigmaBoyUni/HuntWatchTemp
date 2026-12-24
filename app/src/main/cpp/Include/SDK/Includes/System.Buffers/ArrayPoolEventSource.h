#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class ArrayPoolEventSource : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "ArrayPoolEventSource", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Buffers.ArrayPoolEventSource */
			template <typename T = System::Buffers::ArrayPoolEventSource*> static T Log() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Log");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Buffers.ArrayPoolEventSource */
			static void set_Log(System::Buffers::ArrayPoolEventSource* value) {
				static BNM::Field<System::Buffers::ArrayPoolEventSource*> __bnm__field__ = StaticClass().GetField("Log");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BufferRented(int bufferId, int bufferSize, int poolId, int bucketId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferRented", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferId, bufferSize, poolId, bucketId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BufferAllocated(int bufferId, int bufferSize, int poolId, int bucketId, int reason) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferAllocated", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferId, bufferSize, poolId, bucketId, reason);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BufferReturned(int bufferId, int bufferSize, int poolId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferReturned", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferId, bufferSize, poolId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BufferTrimmed(int bufferId, int bufferSize, int poolId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferTrimmed", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferId, bufferSize, poolId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BufferTrimPoll(int milliseconds, int pressure) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferTrimPoll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](milliseconds, pressure);
			}
			
		};
	}
}
