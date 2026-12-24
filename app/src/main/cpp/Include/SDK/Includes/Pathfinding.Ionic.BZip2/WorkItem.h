#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class WorkItem : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "WorkItem", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.MemoryStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ms() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ms");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.MemoryStream */
				void set_ms(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ms");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ordinal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ordinal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ordinal(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ordinal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BitWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T bw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BitWriter */
				void set_bw(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BZip2Compressor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Compressor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Compressor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BZip2Compressor */
				void set_$Compressor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Compressor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BZip2Compressor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Compressor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Compressor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Compressor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Compressor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
