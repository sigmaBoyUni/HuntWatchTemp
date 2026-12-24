#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NclConstants

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NclConstants", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Sentinel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sentinel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_Sentinel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Sentinel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyObjectArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyObjectArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			static void set_EmptyObjectArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyObjectArray");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyUriArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyUriArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri[] */
			static void set_EmptyUriArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyUriArray");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CRLF() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRLF");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_CRLF(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CRLF");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ChunkTerminator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChunkTerminator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_ChunkTerminator(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ChunkTerminator");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
