#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Encoder$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Encoder`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $Error$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Error$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$Error$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Error$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<System.ArraySegment`1<System.Byte>,Photon.Voice.FrameFlags> */
		template <typename T = void* /*GENERICTYPE*/> T $Output$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Output$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<System.ArraySegment`1<System.Byte>,Photon.Voice.FrameFlags> */
		void set_$Output$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Output$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sizeofT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizeofT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sizeofT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sizeofT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T byteBuf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteBuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_byteBuf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("byteBuf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> static T EmptyBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ArraySegment`1<System.Byte> */
		static void set_EmptyBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Error() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Error(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Error", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Output(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Output", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Action`2<System.ArraySegment`1<System.Byte>,Photon.Voice.FrameFlags> */
		template <typename T = void* /*GENERICTYPE*/> T get_Output() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Output", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> T DequeueOutput(BNM::Types::byte* flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DequeueOutput", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndOfStream() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndOfStream", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: I */
		template <typename T = void*> T GetPlatformAPI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlatformAPI", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Input(void* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Input", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		
	};
}
