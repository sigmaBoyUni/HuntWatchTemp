#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class MemoryManager$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "MemoryManager`1", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Span`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T GetSpan() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpan", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Buffers.MemoryHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pin(int elementIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elementIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetArray(void** segment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segment);
			}
			
		};
	}
}
