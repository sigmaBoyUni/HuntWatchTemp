#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		namespace Schema {
			class XmlSchemaParticle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Xml.Schema", "XmlSchemaParticle", BNM::Image("System.Xml.dll"));
				}
				
				/* @brief Orig Type: System.Decimal */
				template <typename T = BNM::Types::decimal> T minOccurs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minOccurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Decimal */
				void set_minOccurs(BNM::Types::decimal value) {
					static BNM::Field<BNM::Types::decimal> __bnm__field__ = StaticClass().GetField("minOccurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Decimal */
				template <typename T = BNM::Types::decimal> T maxOccurs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxOccurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Decimal */
				void set_maxOccurs(BNM::Types::decimal value) {
					static BNM::Field<BNM::Types::decimal> __bnm__field__ = StaticClass().GetField("maxOccurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaParticle */
				template <typename T = System::Xml::Schema::XmlSchemaParticle*> static T Empty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaParticle */
				static void set_Empty(System::Xml::Schema::XmlSchemaParticle* value) {
					static BNM::Field<System::Xml::Schema::XmlSchemaParticle*> __bnm__field__ = StaticClass().GetField("Empty");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
