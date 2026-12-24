#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Packet : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Packet", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_size(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T packetHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("packetHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_packetHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("packetHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T ReadBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_SenderID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SenderID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_Size() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
