#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class TableColumnWidthAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "TableColumnWidthAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Width() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Width(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Resizable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Resizable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Resizable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Resizable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
