/*
 * Copyright (c) 2017-2026 Amir Czwink (amir130@hotmail.de)
 *
 * This file is part of Std++.
 *
 * Std++ is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * Std++ is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with Std++.  If not, see <http://www.gnu.org/licenses/>.
 */
//Class header
#include <Std++/CommonFileFormats/PDF/CIDFontType2.hpp>
//Namespaces
using namespace StdXX::CommonFileFormats::PDF;

//FIXME: reimplement this. as reference see this: https://github.com/itext/itext7/blob/develop/kernel/src/main/java/com/itextpdf/kernel/font/PdfType0Font.java

//Constructor
CIDFontType2::CIDFontType2(Type0Font &refParent, SeekableInputStream &refInput) : refParent(refParent), fontDescriptor(*this, refInput)
{
	//FIXME: source code lost :(
}

//Public methods
float32 CIDFontType2::GetAscent() const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetCapHeight() const
{
	//FIXME: source code lost :(
	return 0;
}

uint16 CIDFontType2::GetCharWidth(uint16 c) const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetCharWidth(uint16 c, float32 fontSize) const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetDescent() const
{
	//FIXME: source code lost :(
	return 0;
}

uint16 CIDFontType2::GetGlyphIndex(uint16 c)
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetMaxX() const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetMaxY() const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetMinX() const
{
	//FIXME: source code lost :(
	return 0;
}

float32 CIDFontType2::GetMinY() const
{
	//FIXME: source code lost :(
	return 0;
}

StdXX::String CIDFontType2::GetName() const
{
	//FIXME: source code lost :(
	return u8"";
}

void CIDFontType2::Visit(DocumentTreeVisitor &refVisitor)
{
	//FIXME: source code lost :(
}

StdXX::String CIDFontType2::GetType() const
{
	//FIXME: source code lost :(
	return u8"";
}

void CIDFontType2::WriteAdditional(StdXX::OutputStream &refOutput)
{
	//FIXME: source code lost :(
}