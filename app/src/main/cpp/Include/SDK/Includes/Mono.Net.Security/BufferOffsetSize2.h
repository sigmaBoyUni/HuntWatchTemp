#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class BufferOffsetSize2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "BufferOffsetSize2", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitialSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_InitialSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MakeRoom(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
				}
				
			};
		}
	}
}
