#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		class ASN1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Security", "ASN1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T m_nTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nTag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_m_nTag(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_nTag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_aValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T elist() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_elist(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("elist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Value_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = Mono::Security::ASN1*> T Add_1(Mono::Security::ASN1* asn1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asn1);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Decode_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* asn1, BNM::IL2CPP::Il2CppObject* anPos, int anLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asn1, anPos, anLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DecodeTLV_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* asn1, BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject** tag, BNM::IL2CPP::Il2CppObject** length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** content) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeTLV", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asn1, pos, tag, length, content);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
