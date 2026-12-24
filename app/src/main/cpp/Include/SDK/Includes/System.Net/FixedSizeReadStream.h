#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FixedSizeReadStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FixedSizeReadStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $ContentLength$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ContentLength$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$ContentLength$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$ContentLength$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T position() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_position(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ProcessReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, cancellationToken);
			}
			
		};
	}
}
