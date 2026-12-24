#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ReadOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ReadOptions", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ReadProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T $ReadProgress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ReadProgressEventArgs> */
				void set_$ReadProgress$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ReadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.TextWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $StatusMessageWriter$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StatusMessageWriter$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.TextWriter */
				void set_$StatusMessageWriter$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$StatusMessageWriter$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Encoding$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Encoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				void set_$Encoding$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Encoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ReadProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T get_ReadProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReadProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.IO.TextWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StatusMessageWriter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusMessageWriter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StatusMessageWriter(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StatusMessageWriter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Encoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Encoding(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encoding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
