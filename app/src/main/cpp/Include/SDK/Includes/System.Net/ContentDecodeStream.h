#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ContentDecodeStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ContentDecodeStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $OriginalInnerStream$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OriginalInnerStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_$OriginalInnerStream$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OriginalInnerStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ContentDecodeStream */
			template <typename T = System::Net::ContentDecodeStream*> static T Create(BNM::IL2CPP::Il2CppObject* operation, BNM::IL2CPP::Il2CppObject* innerStream, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
				return __bnm__method__(operation, innerStream, mode);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OriginalInnerStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OriginalInnerStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ProcessReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FinishReading(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishReading", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			
		};
	}
}
