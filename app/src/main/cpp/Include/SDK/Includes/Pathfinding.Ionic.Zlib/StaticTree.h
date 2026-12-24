#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class StaticTree : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "StaticTree", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T lengthAndLiteralsTreeCodes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lengthAndLiteralsTreeCodes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				static void set_lengthAndLiteralsTreeCodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lengthAndLiteralsTreeCodes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T distTreeCodes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distTreeCodes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				static void set_distTreeCodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("distTreeCodes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				template <typename T = Pathfinding::Ionic::Zlib::StaticTree*> static T Literals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Literals");
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				static void set_Literals(Pathfinding::Ionic::Zlib::StaticTree* value) {
					static BNM::Field<Pathfinding::Ionic::Zlib::StaticTree*> __bnm__field__ = StaticClass().GetField("Literals");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				template <typename T = Pathfinding::Ionic::Zlib::StaticTree*> static T Distances() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Distances");
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				static void set_Distances(Pathfinding::Ionic::Zlib::StaticTree* value) {
					static BNM::Field<Pathfinding::Ionic::Zlib::StaticTree*> __bnm__field__ = StaticClass().GetField("Distances");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				template <typename T = Pathfinding::Ionic::Zlib::StaticTree*> static T BitLengths() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitLengths");
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				static void set_BitLengths(Pathfinding::Ionic::Zlib::StaticTree* value) {
					static BNM::Field<Pathfinding::Ionic::Zlib::StaticTree*> __bnm__field__ = StaticClass().GetField("BitLengths");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T treeCodes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("treeCodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_treeCodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("treeCodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T extraBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extraBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_extraBits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("extraBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T extraBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extraBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_extraBase(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("extraBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T elems() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elems");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_elems(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("elems");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
