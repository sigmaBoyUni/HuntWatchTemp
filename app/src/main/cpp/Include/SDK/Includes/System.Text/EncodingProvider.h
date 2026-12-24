#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncodingProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncodingProvider", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_InternalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.EncodingProvider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_providers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_providers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.EncodingProvider[] */
			static void set_s_providers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_providers");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoding(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoding_1(int codepage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codepage);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoding_2(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* encoderFallback, BNM::IL2CPP::Il2CppObject* decoderFallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, encoderFallback, decoderFallback);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoding_3(int codepage, BNM::IL2CPP::Il2CppObject* encoderFallback, BNM::IL2CPP::Il2CppObject* decoderFallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codepage, encoderFallback, decoderFallback);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncodingFromProvider(int codepage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncodingFromProvider", 1);
				return __bnm__method__(codepage);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncodingFromProvider_1(BNM::Structures::Mono::String* encodingName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncodingFromProvider", 1);
				return __bnm__method__(encodingName);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncodingFromProvider_2(int codepage, BNM::IL2CPP::Il2CppObject* enc, BNM::IL2CPP::Il2CppObject* dec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncodingFromProvider", 3);
				return __bnm__method__(codepage, enc, dec);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncodingFromProvider_3(BNM::Structures::Mono::String* encodingName, BNM::IL2CPP::Il2CppObject* enc, BNM::IL2CPP::Il2CppObject* dec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncodingFromProvider", 3);
				return __bnm__method__(encodingName, enc, dec);
			}
			
		};
	}
}
