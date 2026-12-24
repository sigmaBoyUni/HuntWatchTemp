#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		class XmlReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Xml", "XmlReader", BNM::Image("System.Xml.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T IsTextualNodeBitmap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsTextualNodeBitmap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_IsTextualNodeBitmap(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("IsTextualNodeBitmap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T CanReadContentAsBitmap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CanReadContentAsBitmap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_CanReadContentAsBitmap(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CanReadContentAsBitmap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T HasValueBitmap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HasValueBitmap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_HasValueBitmap(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HasValueBitmap");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
